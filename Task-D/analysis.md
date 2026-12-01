# Task D: Dynamic Analysis and Exploit Behavior

## 1. Runtime Behaviour Observed
- Running `echo "0000" | python3 Task-D/check_pin.py` printed `ACCESS DENIED`.
- Running `echo "junk-4829-extra" | python3 Task-D/check_pin.py` printed `ACCESS GRANTED` because `verify_pin` checked `CORRECT_PIN in user_input` instead of requiring an exact match.

## 2. Defensive Fix and Verification
- Updated `verify_pin` to cap input length at `MAX_INPUT_LEN = 16` and use `hmac.compare_digest` against the exact PIN.
- Re-running `junk-4829-extra` after the fix printed `ACCESS DENIED`, while `4829` printed `ACCESS GRANTED`.

## 3. Limitations
- This CLI example does not include brute-force rate limiting, account lockouts, or external secret storage.