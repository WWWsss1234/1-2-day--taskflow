# Контракты TaskFlow

## Task
id: int, title: str, priority: int (1..4), is_done: bool, tags: list[str]

## IStorage
- save_all(tasks) -> bool
- load_all() -> list[Task]
- find_by_id(id) -> Task | None

## ITaskManager
- add_task(title, priority, tags) -> Task
- complete_task(id) -> None
- delete_task(id) -> None
- get_all_tasks() -> list[Task]
- get_by_priority(priority) -> list[Task]
- filter_by_tag(tag) -> list[Task]