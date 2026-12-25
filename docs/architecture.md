# Архитектура TaskFlow

Модули:
1. models — сущность Task (id, title, priority, is_done, tags)
2. validator — проверка входных данных
3. storage — сохранение/загрузка
4. manager — бизнес-логика (CRUD задач)
5. cli — консольный интерфейс

Зависимости: cli -> manager -> validator, storage -> models. Циклических зависимостей нет.