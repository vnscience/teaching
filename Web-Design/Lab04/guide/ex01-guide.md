# Step-by-Step Guide: Exercise 1 - BMI Calculator (`ex01.html`)

## Overview
In this exercise, you will write plain JavaScript inside the `<script>` tag at the bottom of `ex01.html` to:
1. Validate that both **Weight** and **Height** fields are filled in before calculating.
2. Show a steady red border on any empty field and remove the red border as soon as the user edits that field.
3. Compute the Body Mass Index ($\text{BMI} = \frac{\text{weight}}{\text{height}^2}$), format it to 2 decimal places, and display its category.

---

## Step 1: Select the Required HTML Elements
Inside the `<script>` block, use `document.getElementById()` to get references to the two input fields, the status result paragraph, and the **Calculate** button:

```javascript
const weightInput = document.getElementById('weight');
const heightInput = document.getElementById('height');
const resultEl = document.getElementById('result');
const btnCalc = document.getElementById('btnCalc');
```

---

## Step 2: Clear Error Borders While Typing

Attach an `input` event listener to both `weightInput` and `heightInput`. Whenever the user edits a field, remove the `.error` CSS class using `classList.remove()`:

```javascript
weightInput.addEventListener('input', function () {
  weightInput.classList.remove('error');
});

heightInput.addEventListener('input', function () {
  heightInput.classList.remove('error');
});
```

---

## Step 3: Validate Required Fields on Button Click

Attach a `click` event listener to `btnCalc`. Inside the handler:

1. Read and trim the values from both inputs (`weightInput.value.trim()` and `heightInput.value.trim()`).
2. Check if either field is empty (`=== ''`). If so, add the `.error` class to that input via `classList.add('error')`.
3. If any field is empty, display a clear message inside `resultEl` (`role="status"`) and `return` early so no calculation runs.

```javascript
btnCalc.addEventListener('click', function () {
  const wVal = weightInput.value.trim();
  const hVal = heightInput.value.trim();
  let hasError = false;

  if (wVal === '') {
    weightInput.classList.add('error');
    hasError = true;
  }
  if (hVal === '') {
    heightInput.classList.add('error');
    hasError = true;
  }

  if (hasError) {
    resultEl.textContent = 'Please fill in all required fields.';
    return;
  }

  // Continue to Step 4 below...
});
```

---

## Step 4: Calculate BMI and Determine the Category

Inside the same `click` listener (right after the validation check):

1. Convert `wVal` and `hVal` into numbers using `parseFloat()`.
2. Verify that both numbers are greater than `0`.
3. Compute `bmi = weight / (height * height)`.
4. Determine the category using the supplied exercise thresholds:
* `bmi < 18.5` $\rightarrow$ `"Underweight"`
* `18.5 <= bmi < 25` $\rightarrow$ `"Normal"`
* `25 <= bmi < 30` $\rightarrow$ `"Overweight"`
* `bmi >= 30` $\rightarrow$ `"Obese"`


5. Format `bmi` to 2 decimal places with `bmi.toFixed(2)` and update `resultEl.textContent`.

```javascript
  const weight = parseFloat(wVal);
  const height = parseFloat(hVal);

  if (weight <= 0 || height <= 0) {
    resultEl.textContent = 'Weight and height must be greater than 0.';
    return;
  }

  const bmi = weight / (height * height);
  let category = '';

  if (bmi < 18.5) {
    category = 'Underweight';
  } else if (bmi < 25) {
    category = 'Normal';
  } else if (bmi < 30) {
    category = 'Overweight';
  } else {
    category = 'Obese';
  }

  resultEl.textContent = `BMI = ${bmi.toFixed(2)}: ${category}`;
```

---

## Testing Checklist

Open `ex01.html` with **Live Server** in Google Chrome and check the **DevTools Console (F12)** to make sure there are zero errors:

* [ ] **Both fields empty:** Click **Calculate** with empty inputs -> Both inputs show a steady red border and an error message appears.
* [ ] **One field empty:** Fill in **Weight** (`65`), leave **Height** blank, and click **Calculate** -> Only **Height** shows a red border.
* [ ] **Error clearing:** Type into a red-bordered field -> Its red border disappears immediately.
* [ ] **BMI calculation:** Enter `65` (kg) and `1.7` (m), then click **Calculate** -> Displays `BMI = 22.49: Normal`.