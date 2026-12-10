# Step-by-Step Guide: Exercise 2 - Currency Converter (`ex02.html`)

## Overview
In this exercise, you will write plain JavaScript inside the `<script>` tag at the bottom of `ex02.html` to:
1. Validate that the **Amount** input is not empty.
2. Convert an amount in **VND** into **USD**, **EUR**, or **AUD** using fixed practice rates.
3. Format and display the converted result cleanly.

---

## Step 1: Define the Exchange Rates Object
Inside the `<script>` block, create a constant object named `RATES` to store the fictional exchange rates (1 foreign unit = X VND):

```javascript
const RATES = {
  USD: 22000,
  EUR: 26000,
  AUD: 16000
};

```

---

## Step 2: Select the Required HTML Elements

Use `document.getElementById()` to get references to the input box, the currency dropdown, the result paragraph, and the **Convert** button:

```javascript
const amountInput = document.getElementById('amount');
const currencySelect = document.getElementById('currency');
const resultEl = document.getElementById('result');
const btnConvert = document.getElementById('btnConvert');

```

---

## Step 3: Clear the Error Border While Typing

Attach an `input` event listener to `amountInput`. Whenever the user starts typing or editing the field, remove the `.error` CSS class so the red border disappears immediately:

```javascript
amountInput.addEventListener('input', function () {
  amountInput.classList.remove('error');
});

```

---

## Step 4: Validate the Input on Button Click

Attach a `click` event listener to `btnConvert`. Inside the handler:

1. Read `amountInput.value.trim()`.
2. Check if the string is empty (`=== ''`).
3. If it is empty, add the `.error` class to `amountInput`, display a clear message in `resultEl`, and `return` early so no calculation runs.

```javascript
btnConvert.addEventListener('click', function () {
  const rawAmount = amountInput.value.trim();

  if (rawAmount === '') {
    amountInput.classList.add('error');
    resultEl.textContent = 'Please enter an amount in VND.';
    return;
  }

  // Continue to Step 5 below...
});

```

---

## Step 5: Look Up the Rate and Calculate the Converted Amount

Inside the same `click` listener (right after the empty check):

1. Convert `rawAmount` to a number using `parseFloat()`.
2. Read the selected currency code (`"USD"`, `"EUR"`, or `"AUD"`) from `currencySelect.value`.
3. Look up the exchange rate using bracket notation: `RATES[targetCurrency]`.
4. Divide the VND amount by the exchange rate.

```javascript
  const vnd = parseFloat(rawAmount);
  if (vnd < 0) {
    amountInput.classList.add('error');
    resultEl.textContent = 'Amount cannot be negative.';
    return;
  }

  const targetCurrency = currencySelect.value;
  const converted = vnd / RATES[targetCurrency];

```

---

## Step 6: Format Numbers and Display the Result

Use `.toLocaleString('en-US', { maximumFractionDigits: 2 })` to add thousands separators and limit decimal places to at most 2 digits, then update `resultEl.textContent`:

```javascript
  const formattedVnd = vnd.toLocaleString('en-US', { maximumFractionDigits: 2 });
  const formattedResult = converted.toLocaleString('en-US', { maximumFractionDigits: 2 });

  resultEl.textContent = `${formattedVnd} VND = ${formattedResult} ${targetCurrency}`;

```

---

## Testing Checklist

Open `ex02.html` with **Live Server** in Google Chrome and check the **DevTools Console (F12)** to make sure there are zero errors:

* [ ] **Empty test:** Leave **Amount** blank and click **Convert** -> The input shows a steady red border and an error message appears.
* [ ] **Typing test:** Start typing a number -> The red border disappears immediately.
* [ ] **Conversion test:** Enter `20000000`, select `USD`, and click **Convert** -> Displays `20,000,000 VND = 909.09 USD`.
* [ ] **Currency switch test:** Switch to `EUR` or `AUD` and click **Convert** -> Updates using `26,000` or `16,000` respectively.
