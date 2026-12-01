# Task A: Vulnerability Discovery and Remediation

## 1. What Was Vulnerable (`vuln.c`)
- `gets(buf)` reads unlimited characters from standard input into a fixed 16-byte stack array (`char buf[16]`).
- Because there is no length check, input longer than the buffer can overwrite adjacent stack memory (a buffer overflow), risking crashes or unexpected behaviour.
- Even when 24 `A`s did not crash or change `authenticated` in my run, relying on memory layout or unchecked input is unsafe.

## 2. How It Was Fixed (`fixed.c`)
- Replaced `gets(buf)` with `fgets(buf, sizeof(buf), stdin)`, capping input at 15 characters plus the null terminator (`\0`) for `char buf[16]`.
- Stripped any trailing newline using `strcspn(buf, "\n")`.
- Compiled with `-Wall -Wextra` so warnings are visible right away.

## 3. Limitations / Edge Cases
- When input exceeds 15 characters, `fgets` stops at the limit and leaves the remaining characters in `stdin` for any later read unless handled.