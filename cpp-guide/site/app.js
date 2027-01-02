// C++ Complete Guide — notes site behaviour.
// Static-first: every chapter is in the HTML and readable without JS.
// This script only enhances: accordion, search, copy buttons, toasts.
(function () {
  "use strict";

  var chapters = Array.prototype.slice.call(document.querySelectorAll(".chapter"));
  var toastsBox = document.getElementById("toasts");

  function toast(message) {
    if (!toastsBox) return;
    var el = document.createElement("div");
    el.className = "toast";
    el.textContent = message;
    toastsBox.appendChild(el);
    // Keep the stack small: oldest toasts leave first.
    while (toastsBox.children.length > 3) {
      toastsBox.removeChild(toastsBox.firstChild);
    }
    setTimeout(function () {
      el.classList.add("leaving");
      setTimeout(function () {
        if (el.parentNode) el.parentNode.removeChild(el);
      }, 260);
    }, 2600);
  }

  // ---- Accordion reveal ----
  function setOpen(chapter, open, animate) {
    var btn = chapter.querySelector(".chapter-toggle");
    var panel = chapter.querySelector(".chapter-panel");
    if (!btn || !panel) return;
    btn.setAttribute("aria-expanded", open ? "true" : "false");
    if (open) {
      panel.hidden = false;
      if (animate) {
        panel.classList.remove("opening");
        void panel.offsetWidth; // restart the animation
        panel.classList.add("opening");
      }
    } else {
      panel.hidden = true;
      panel.classList.remove("opening");
    }
  }

  chapters.forEach(function (chapter, index) {
    var btn = chapter.querySelector(".chapter-toggle");
    if (!btn) return;
    btn.addEventListener("click", function () {
      var isOpen = btn.getAttribute("aria-expanded") === "true";
      setOpen(chapter, !isOpen, true);
    });
    // Start with only the first chapter open, so the page feels like
    // a notebook you flip through rather than one long scroll.
    setOpen(chapter, index === 0, false);
  });

  var expandAll = document.getElementById("expand-all");
  var collapseAll = document.getElementById("collapse-all");
  if (expandAll) {
    expandAll.addEventListener("click", function () {
      chapters.forEach(function (c) {
        if (!c.hidden) setOpen(c, true, false);
      });
      toast("All chapters expanded");
    });
  }
  if (collapseAll) {
    collapseAll.addEventListener("click", function () {
      chapters.forEach(function (c) { setOpen(c, false, false); });
      toast("All chapters collapsed");
    });
  }

  // ---- Search expand + live filtering ----
  var toolbar = document.querySelector(".toolbar");
  var searchToggle = document.getElementById("search-toggle");
  var searchBox = document.getElementById("search-box");
  var searchCount = document.getElementById("search-count");
  var noResults = document.getElementById("no-results");

  function openSearch(open) {
    if (!toolbar || !searchToggle || !searchBox) return;
    toolbar.classList.toggle("search-open", open);
    searchToggle.setAttribute("aria-expanded", open ? "true" : "false");
    if (open) {
      searchBox.focus();
    } else {
      searchBox.value = "";
      filterChapters("");
      searchToggle.focus();
    }
  }

  function filterChapters(query) {
    var q = query.trim().toLowerCase();
    var visible = 0;
    chapters.forEach(function (chapter) {
      var match = !q || chapter.textContent.toLowerCase().indexOf(q) !== -1;
      chapter.hidden = !match;
      if (match) {
        visible += 1;
        if (q) setOpen(chapter, true, false); // show why it matched
      }
    });
    if (noResults) noResults.hidden = visible !== 0;
    if (searchCount) {
      searchCount.textContent = q
        ? visible + " of " + chapters.length + " chapters"
        : "";
    }
  }

  if (searchToggle && searchBox) {
    searchToggle.addEventListener("click", function () {
      var isOpen = toolbar.classList.contains("search-open");
      openSearch(!isOpen);
    });
    searchBox.addEventListener("input", function () {
      filterChapters(searchBox.value);
    });
    searchBox.addEventListener("keydown", function (event) {
      if (event.key === "Escape") openSearch(false);
    });
    document.addEventListener("keydown", function (event) {
      var tag = (document.activeElement || {}).tagName;
      if (event.key === "/" && tag !== "INPUT" && tag !== "TEXTAREA") {
        event.preventDefault();
        openSearch(true);
      }
    });
  }

  // ---- Copy-to-check morph on code blocks ----
  document.querySelectorAll(".code-wrap").forEach(function (wrap) {
    var code = wrap.querySelector("code");
    if (!code) return;
    var btn = document.createElement("button");
    btn.type = "button";
    btn.className = "copy-btn";
    btn.textContent = "Copy";
    btn.setAttribute("aria-label", "Copy code snippet");
    wrap.appendChild(btn);

    btn.addEventListener("click", function () {
      var text = code.textContent;
      function done() {
        btn.textContent = "✓ Copied";
        btn.classList.add("copied");
        toast("Code copied — paste it into your editor");
        setTimeout(function () {
          btn.textContent = "Copy";
          btn.classList.remove("copied");
        }, 2000);
      }
      function failed() {
        toast("Copy failed — select the code and copy manually");
      }
      if (navigator.clipboard && navigator.clipboard.writeText) {
        navigator.clipboard.writeText(text).then(done, failed);
      } else {
        // Fallback for older browsers / non-secure contexts.
        var ta = document.createElement("textarea");
        ta.value = text;
        ta.style.position = "fixed";
        ta.style.opacity = "0";
        document.body.appendChild(ta);
        ta.select();
        try {
          document.execCommand("copy") ? done() : failed();
        } catch (e) {
          failed();
        }
        document.body.removeChild(ta);
      }
    });
  });
})();
