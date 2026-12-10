# Complete Beginner's Guide to Git & GitHub

Welcome! This guide will walk you through the essential workflows of **Git** (a tool on your computer that tracks changes in your code) and **GitHub** (a website that hosts your code online so you can back it up, collaborate, and publish websites).

## Prerequisites: First-Time Setup

Before starting, make sure you have:

1. Created a free account at [github.com](https://github.com).

2. Installed Git on your computer from [git-scm.com](https://git-scm.com).

3. Opened your terminal (Command Prompt, PowerShell, or VS Code Terminal) and told Git who you are (you only need to do this once):

```
git config --global user.name "Your Name"
git config --global user.email "your.email@example.com"
```

## 1. Create a Repository & Push a Local Project to GitHub

Follow these steps when you have a folder on your computer (for example, `web-design`) and want to upload it to GitHub for the first time.

### Step 1: Create a New Repository on GitHub

1. Log in to **GitHub** and click the **`+`** icon in the top-right corner, then select **New repository**.

2. Enter a **Repository name** (e.g., `web-design`).

3. Choose **Public** (required for free GitHub Pages).

4. **Important:** Leave *"Add a README file"*, *".gitignore"*, and *"license"* **unchecked** so the repository starts completely empty.

5. Click **Create repository**.

6. Copy the repository URL shown on the screen (e.g., `https://github.com/your-username/web-design.git`).

### Step 2: Initialize Git in Your Local Project Folder

Open your terminal inside your project folder and run:

```
# 1. Turn your local folder into a Git repository
git init

# 2. Stage all files in the folder for saving
git add .

# 3. Save (commit) the staged files with a descriptive message
git commit -m "Initial commit: add project files"
```

## 2. Connect a GitHub Repository with Your Current Local Project

Now that both your local Git repository and your empty GitHub repository exist, connect them together and upload your files:

```
# 1. Rename the default branch to 'main' (GitHub's standard)
git branch -M main

# 2. Link your local folder to the GitHub URL you copied earlier
git remote add origin https://github.com/your-username/web-design.git

# 3. Push (upload) your local commits to GitHub
git push -u origin main
```

> **Tip:** Refresh your GitHub repository page in the browser—all your local files will now appear online!

### Everyday Workflow: Saving Future Changes

Whenever you edit or add new files later, repeat these three commands:

```
git add .
git commit -m "Describe what you changed"
git push
```

## 3. Branching (Working Safely on New Features)

A **branch** is like a separate copy of your project where you can experiment or build a new feature without breaking your working `main` code.

### Create and Switch to a New Branch

```
# Create a new branch named 'feature-ex05' and switch to it immediately
git checkout -b feature-ex05
```

*(You can check which branch you are currently on at any time by running `git branch`.)*

### Work and Push Your Branch

Make your code edits, then save and upload your new branch to GitHub:

```
git add .
git commit -m "Add Exercise 5 schedule page"
git push -u origin feature-ex05
```

### Merge Your Branch Back into `main`

Once your feature works properly and you want to combine it into your main project:

```
# 1. Switch back to the main branch
git checkout main

# 2. Merge changes from 'feature-ex05' into 'main'
git merge feature-ex05

# 3. Upload the updated main branch to GitHub
git push
```

*(Optional)* Delete the temporary feature branch once merged:

```
git branch -d feature-ex05
```

## 4. Create a Live Website with GitHub Pages

**GitHub Pages** turns your HTML, CSS, and JavaScript repository into a live, shareable website for free.

### Step 1: Check Your Entry File

* GitHub Pages automatically looks for a file named **`index.html`** in the root of your repository as the homepage.

* If your main file is named `ex01.html`, you can still visit it directly at `https://your-username.github.io/repo-name/ex01.html`, or create an `index.html` file with links to all your exercises.

### Step 2: Enable GitHub Pages

1. Open your repository on **GitHub**.

2. Click the **Settings** tab (top menu of the repository).

3. In the left sidebar, scroll down to the **Code and automation** section and click **Pages**.

4. Under **Build and deployment** $\rightarrow$ **Source**, keep **Deploy from a branch** selected.

5. Under **Branch**, select **`main`** and folder **`/ (root)`**, then click **Save**.

### Step 3: Visit Your Live Site

1. Wait **1 to 2 minutes** for GitHub to build your site.

2. Refresh the **Pages** settings page. A banner at the top will display your live link:

   ```
   Your site is live at https://your-username.github.io/web-design/
   ```

3. Any time you `git push` updates to `main`, your live website will update automatically within a minute!

## Quick Command Cheat Sheet

| Goal | Command | 
| ----- | ----- | 
| Check modified/untracked files | `git status` | 
| Initialize a new local repo | `git init` | 
| Stage all changes | `git add .` | 
| Save staged changes | `git commit -m "message"` | 
| Connect to GitHub | `git remote add origin <URL>` | 
| Upload to GitHub | `git push -u origin main` | 
| Download latest changes from GitHub | `git pull` | 
| Create & switch to a new branch | `git checkout -b <branch-name>` | 
| Switch to an existing branch | `git checkout <branch-name>` | 
| Merge another branch into current branch | `git merge <branch-name>` | 
