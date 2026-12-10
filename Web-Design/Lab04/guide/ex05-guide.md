# Step-by-Step Guide: Exercise 5 - Work Schedule (`ex05.html`)

## Overview
In this exercise, you will write plain JavaScript inside the `<script>` tag at the bottom of `ex05.html` to:
1. Validate required fields (**Task description** and **Date**) when clicking **Add**, showing a red border on empty fields and clearing it as the user types.
2. Dynamically create a new task row using `document.createElement()` and `.textContent`, highlight the newest item in dark red (`#990000`), insert it at the top of `#tasks` with `.prepend()`, and reset both inputs.
3. Delete any task row (including newly added ones) after a `confirm()` dialog using **event delegation**.

> **Folder Check:** Make sure `calendar.png` is inside `lab04/images/` (or update `src="images/calendar.png"` to match your calendar icon file).

---

## Step 1: Select the Required HTML Elements
Inside the `<script>` block, select the two input fields, the **Add** button, and the `#tasks` container:

```javascript
const taskDesc = document.getElementById('taskDesc');
const taskDate = document.getElementById('taskDate');
const btnAdd = document.getElementById('btnAdd');
const tasks = document.getElementById('tasks');

```

---

## Step 2: Clear Error Borders While Typing

Attach `input` event listeners to both `taskDesc` and `taskDate` so that as soon as the user types into an invalid field, the `.error` class (red border) is removed:

```javascript
taskDesc.addEventListener('input', function () {
  taskDesc.classList.remove('error');
});

taskDate.addEventListener('input', function () {
  taskDate.classList.remove('error');
});

```

---

## Step 3: Validate Inputs When Clicking "Add"

Attach a `click` listener to `btnAdd`. Inside the handler:

1. Trim whitespace from `taskDesc.value` and `taskDate.value`.
2. If either field is empty (`=== ''`), add `.error` to that input and set `hasError = true`.
3. If `hasError` is `true`, `return` early without adding a row.

```javascript
btnAdd.addEventListener('click', function () {
  const desc = taskDesc.value.trim();
  const date = taskDate.value.trim();
  let hasError = false;

  if (desc === '') {
    taskDesc.classList.add('error');
    hasError = true;
  }
  if (date === '') {
    taskDate.classList.add('error');
    hasError = true;
  }

  if (hasError) return;

  // Continue to Step 4 below...
});

```

---

## Step 4: Create, Highlight, and Prepend the New Schedule Item

Inside the same `click` listener (right after the validation check):

1. Remove `.newest` from any previously added task so only the latest item has the `#990000` dark red background.
2. Build the new `<div class="task newest">` element and its children (`<img>`, `<span class="task-text">`, `<span class="task-date">`, and the **Delete** / **Update** buttons) using `document.createElement()`.
3. Set user-entered strings with `.textContent` (never `.innerHTML`) so special characters like `<` or `>` are never interpreted as HTML.
4. Insert the item at the top of the list using `tasks.prepend(item)` and clear both input fields.

```javascript
  document.querySelectorAll('.task.newest').forEach(el => el.classList.remove('newest'));

  const item = document.createElement('div');
  item.className = 'task newest';

  const icon = document.createElement('img');
  icon.className = 'task-icon';
  icon.src = 'images/calendar.png';
  icon.alt = 'Calendar';

  const textSpan = document.createElement('span');
  textSpan.className = 'task-text';
  textSpan.textContent = desc;

  const dateSpan = document.createElement('span');
  dateSpan.className = 'task-date';
  dateSpan.textContent = date;

  const actions = document.createElement('div');
  actions.className = 'task-actions';

  const btnDel = document.createElement('button');
  btnDel.type = 'button';
  btnDel.className = 'btn-delete';
  btnDel.textContent = 'Delete';

  const btnUpd = document.createElement('button');
  btnUpd.type = 'button';
  btnUpd.className = 'btn-update';
  btnUpd.textContent = 'Update';

  actions.appendChild(btnDel);
  actions.appendChild(btnUpd);

  item.appendChild(icon);
  item.appendChild(textSpan);
  item.appendChild(dateSpan);
  item.appendChild(actions);

  tasks.prepend(item);

  taskDesc.value = '';
  taskDate.value = '';

```

---

## Step 5: Delete Tasks Using Event Delegation

Attach **one** `click` listener to the parent `#tasks` container instead of attaching listeners to individual buttons. Because `#tasks` stays in the DOM, this automatically handles both initial rows and newly prepended rows:

1. Check if the clicked element (`e.target`) has the class `btn-delete`.
2. Show `confirm('Are you sure you want to delete this task?')`.
3. If the user clicks **OK**, find the enclosing row with `e.target.closest('.task')` and call `.remove()`.

```javascript
tasks.addEventListener('click', function (e) {
  if (e.target.classList.contains('btn-delete')) {
    if (confirm('Are you sure you want to delete this task?')) {
      e.target.closest('.task').remove();
    }
  }
});

```

---

## Testing Checklist

Open `ex05.html` with **Live Server** in Google Chrome and check the **DevTools Console (F12)**:

* [ ] **Empty validation:** Leave one or both fields blank and click **Add** -> Empty field(s) show a steady red border and nothing is added.
* [ ] **Error clearing:** Type into the red-bordered field -> The red border disappears immediately.
* [ ] **Add & Prepend:** Enter `"Attend the scientific research conference"` and `"22/12/2026"`, then click **Add** -> The new task appears at the top of the list with a dark red (`#990000`) background, and both inputs clear.
* [ ] **HTML safety:** Enter `<b>Test</b>` as a task description -> It renders literally as text `<b>Test</b>`, not bold HTML.
* [ ] **Delete confirmation:** Click **Delete** on both an original task and a newly added task -> A confirmation dialog appears; clicking **Cancel** keeps the row, while clicking **OK** removes it.