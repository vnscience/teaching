# Step-by-Step Guide: Exercise 4 - Bouncing Ball & Scrolling Footer (`ex04.html`)

## Overview
In this exercise, you will write plain JavaScript inside the `<script>` tag at the bottom of `ex04.html` using `setInterval` and `clearInterval` to:
1. Move a soccer ball inside the gray playfield when **Play** is clicked, bouncing it off all four edges.
2. Stop the ball when **Stop** is clicked without creating duplicate timers.
3. *(Optional extension)* Scroll `"Welcome to footer!!!"` from right to left when **Start text** is clicked, and pause it via **Pause text** or mouse hover.

> **Folder Check:** Make sure the ball image is saved inside `lab04/images/ball.png` (or update the `src` attribute in `ex04.html` to match your image filename).

---

## Step 1: Select the Ball Elements and Initialize State Variables
Inside the `<script>` block, select the gray playfield (`#field`), the ball (`#ball`), and the **Play** / **Stop** buttons. Then declare variables to track the ball's position `(x, y)`, velocity `(dx, dy)`, and interval timer ID:

```javascript
const field = document.getElementById('field');
const ball = document.getElementById('ball');
const btnPlay = document.getElementById('btnPlay');
const btnStop = document.getElementById('btnStop');

let x = 315;
let y = 215;
let dx = 3;
let dy = 3;
let ballTimer = null;
```

---

## Step 2: Animate the Ball and Handle Edge Bouncing (`Play`)

Attach a `click` listener to `btnPlay`. First, check `if (ballTimer !== null) return;` so clicking **Play** multiple times does not start duplicate timers. Inside `setInterval(..., 20)`:

1. Add `dx` to `x` and `dy` to `y`.
2. Compute the maximum boundaries using `field.clientWidth - ball.offsetWidth` and `field.clientHeight - ball.offsetHeight`.
3. If `x` or `y` reaches `0` or the maximum edge, clamp the coordinate and reverse direction (`dx = -dx` or `dy = -dy`).
4. Apply `x + 'px'` and `y + 'px'` to `ball.style.left` and `ball.style.top`.

```javascript
btnPlay.addEventListener('click', function () {
  if (ballTimer !== null) return;

  ballTimer = setInterval(function () {
    x += dx;
    y += dy;

    const maxX = field.clientWidth - ball.offsetWidth;
    const maxY = field.clientHeight - ball.offsetHeight;

    if (x <= 0) {
      x = 0;
      dx = -dx;
    } else if (x >= maxX) {
      x = maxX;
      dx = -dx;
    }

    if (y <= 0) {
      y = 0;
      dy = -dy;
    } else if (y >= maxY) {
      y = maxY;
      dy = -dy;
    }

    ball.style.left = x + 'px';
    ball.style.top = y + 'px';
  }, 20);
});
```

---

## Step 3: Stop the Ball Animation (`Stop`)

Attach a `click` listener to `btnStop` that clears `ballTimer` and resets it back to `null` so **Play** can resume motion later:

```javascript
btnStop.addEventListener('click', function () {
  clearInterval(ballTimer);
  ballTimer = null;
});
```

---

## Step 4: Scroll and Pause the Footer Text (Optional Extension)

Select `#footer`, `#footerText`, `#btnStartText`, and `#btnPauseText`. Notice that motion must **not** start automatically when the page loads:

1. When **Start text** is clicked, decrease `textX` by `2px` every `20ms`.
2. When the text has completely scrolled past the left edge (`textX < -footerText.offsetWidth`), reset `textX = footer.clientWidth` so it enters smoothly from the right again.
3. Pause the timer when **Pause text** is clicked or when the pointer hovers over `#footer` (`mouseenter`).

```javascript
const footer = document.getElementById('footer');
const footerText = document.getElementById('footerText');
const btnStartText = document.getElementById('btnStartText');
const btnPauseText = document.getElementById('btnPauseText');

let textX = 280;
let textTimer = null;

function startFooterScroll() {
  if (textTimer !== null) return;

  textTimer = setInterval(function () {
    textX -= 2;
    if (textX < -footerText.offsetWidth) {
      textX = footer.clientWidth;
    }
    footerText.style.left = textX + 'px';
  }, 20);
}

function pauseFooterScroll() {
  clearInterval(textTimer);
  textTimer = null;
}

btnStartText.addEventListener('click', startFooterScroll);
btnPauseText.addEventListener('click', pauseFooterScroll);
footer.addEventListener('mouseenter', pauseFooterScroll);
```

---

## Testing Checklist

Open `ex04.html` with **Live Server** in Google Chrome and check the **DevTools Console (F12)**:

* [ ] **Initial state:** Neither the ball nor the footer text moves automatically when the page opens.
* [ ] **Play & Bounce:** Click **Play** -> The ball moves smoothly and bounces off all 4 walls of the gray box without leaving it.
* [ ] **No duplicate speed-up:** Click **Play** several times rapidly -> The ball maintains a steady speed (no second timer created).
* [ ] **Stop & Resume:** Click **Stop** -> The ball freezes immediately; click **Play** again -> The ball resumes from its current position.
* [ ] **Footer scroll & pause:** Click **Start text** -> `"Welcome to footer!!!"` scrolls from right to left and loops continuously; hovering over the footer or clicking **Pause text** stops it.