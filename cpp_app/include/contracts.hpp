#pragma once
#include <vector>
#include "models.hpp"

namespace taskflow {
    class IStorage {
    public:
        virtual ~IStorage() = default;
        virtual bool save_all(const std::vector<Task>& tasks) = 0;
        virtual std::vector<Task> load_all() = 0;
    };

    class ITaskManager {
    public:
        virtual ~ITaskManager() = default;
        virtual void add_task(const std::string& title, int priority) = 0;
        virtual void complete_task(int id) = 0;
        virtual void delete_task(int id) = 0;
        virtual std::vector<Task> get_all_tasks() = 0;
        virtual std::vector<Task> filter_by_tag(const std::string& tag) = 0;
    };
}