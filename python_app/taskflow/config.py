APP_NAME = "TaskFlow CLI"
VERSION = "0.1.0"

PRIORITIES = {
    "LOW": 1,
    "MEDIUM": 2,
    "HIGH": 3,
    "CRITICAL": 4,
}

def is_valid_priority(value: int) -> bool:
    return value in PRIORITIES.values()

def get_banner() -> str:
    return f"{APP_NAME} v{VERSION} — Модульный трекер задач"