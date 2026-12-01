# Task C: Automated Security Testing

## 1. What This Workflow Does
- Runs automatically on pushes and pull requests to `main` using GitHub Actions.
- Checks out the repository and runs Semgrep (`p/ci`) to scan code for common security issues and bugs.

## 2. Why Automated Scanning Matters in SDLC
- Catches risky patterns early on every commit instead of waiting for manual review or production deployment.
- Gives fast feedback directly inside GitHub's **Actions** tab.

## 3. Limitations / False Positives
- Static analysis tools inspect source code without running the app, so they can miss runtime-only issues or flag harmless code patterns.
- - GitHub Actions showed a runner warning that `actions/checkout@v4` targets deprecated Node.js 20 and was forced onto Node.js 24, though the scan still passed; updating the action version keeps the workflow aligned with newer runner runtimes.