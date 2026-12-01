import hmac
import sys

CORRECT_PIN = "4829"
MAX_INPUT_LEN = 16


def verify_pin(user_input: str) -> bool:
    if len(user_input) > MAX_INPUT_LEN:
        return False
    return hmac.compare_digest(user_input, CORRECT_PIN)


if __name__ == "__main__":
    data = sys.stdin.read().strip()
    if verify_pin(data):
        print("ACCESS GRANTED")
    else:
        print("ACCESS DENIED")