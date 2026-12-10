# Step-by-Step Guide: Exercise 3 - Nova X8 Product Gallery (`ex03.html`)

## Overview
In this exercise, you will write plain JavaScript inside the `<script>` tag at the bottom of `ex03.html` to:
1. Dynamically generate 5 thumbnail buttons when the page loads (defaulting to `gold`).
2. Switch the main product image when a thumbnail is clicked and highlight the active thumbnail with an orange border.
3. Switch the product color when a color button is clicked, updating both the thumbnails and the main product image.

> **Folder Check:** Make sure all product images (`phone-gold-1.png` to `phone-silver-5.png`) are located inside `lab04/images/`.

---

## Step 1: Select the Required HTML Elements
Inside the `<script>` block, select the main image element, the thumbnail container, and all color swatch buttons:

```javascript
const mainImg = document.getElementById('mainImg');
const thumbList = document.getElementById('thumbList');
const colorButtons = document.querySelectorAll('.color-btn');

```

---

## Step 2: Create a Function to Load Thumbnails for a Color

Define a reusable function `loadColor(color)` that clears the existing thumbnails, sets the main image to the 1st photo of that color, and loops from `1` to `5` to build accessible `<button>` elements containing each thumbnail `<img>`:

```javascript
function loadColor(color) {
  // 1. Clear previous thumbnails and reset the main image
  thumbList.innerHTML = '';
  mainImg.src = `images/phone-${color}-1.png`;

  // 2. Generate 5 thumbnail buttons
  for (let i = 1; i <= 5; i++) {
    const btn = document.createElement('button');
    btn.type = 'button';
    btn.className = 'thumb-btn';
    btn.setAttribute('aria-label', `${color} view ${i}`);

    // Mark the first thumbnail as active by default
    if (i === 1) {
      btn.classList.add('active');
    }

    const img = document.createElement('img');
    img.src = `images/phone-${color}-${i}.png`;
    img.alt = `Nova X8 ${color} thumbnail ${i}`;

    btn.appendChild(img);

    // Step 3 goes inside here...

    thumbList.appendChild(btn);
  }
}
```

---

## Step 3: Handle Thumbnail Click Events

Inside the `for` loop (right before `thumbList.appendChild(btn)`), attach a `click` listener to each thumbnail button so that clicking it:

1. Updates `mainImg.src` to the clicked thumbnail's image source.
2. Removes the `.active` class from all thumbnails.
3. Adds the `.active` class (orange border) to the clicked thumbnail button.

```javascript
    btn.addEventListener('click', function () {
      mainImg.src = img.src;
      document.querySelectorAll('.thumb-btn').forEach(b => b.classList.remove('active'));
      btn.classList.add('active');
    });
```

---

## Step 4: Handle Color Swatch Selection

Loop through `colorButtons` using `forEach` and attach a `click` listener to each button. When clicked:

1. Remove the `.selected` class from all color buttons.
2. Add `.selected` (dark border) to the clicked button (`this`).
3. Read the color name from `this.dataset.color` and call `loadColor()`.

```javascript
colorButtons.forEach(function (btn) {
  btn.addEventListener('click', function () {
    colorButtons.forEach(b => b.classList.remove('selected'));
    this.classList.add('selected');
    loadColor(this.dataset.color);
  });
});
```

---

## Step 5: Initialize the Gallery on Page Load

At the very bottom of the `<script>` tag, call `loadColor('gold')` so the page starts with the 5 gold thumbnails and `phone-gold-1.png` displayed:

```javascript
loadColor('gold');
```

---

## Testing Checklist

Open `ex03.html` with **Live Server** in Google Chrome and verify in **DevTools Console (F12)** that there are no missing-image or script errors:

* [ ] **Initial load:** 5 gold thumbnails appear below the main image, and the 1st thumbnail has an orange border.
* [ ] **Hover & Keyboard:** Hovering over a thumbnail shows a pointer (hand) cursor, and pressing `Tab` + `Enter` selects thumbnails via keyboard.
* [ ] **Thumbnail click:** Clicking the 3rd thumbnail updates the large product image and moves the orange border to the 3rd thumbnail.
* [ ] **Color switch:** Clicking the blue, black, or silver swatch adds a dark border to that swatch, loads its 5 thumbnails, and resets the main image to image `1` of that color.