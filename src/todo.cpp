#include "todo.hpp"
#include <iostream>
#include <fstream>

void loadTasks(std::vector<std::string>& tasks, const std::string& file) {
    std::ifstream fin(file);
    std::string line;
    while (std::getline(fin, line)) {
        tasks.push_back(line);
    }
}

void saveTasks(const std::vector<std::string>& tasks, const std::string& file) {
    std::ofstream fout(file);
    for (const auto& t : tasks) {
        fout << t << "\n";
    }
}

void addTask(std::vector<std::string>& tasks, const std::string& task) {
    tasks.push_back(task);
}

void removeTask(std::vector<std::string>& tasks, int index) {
    if (index >= 0 && index < (int)tasks.size()) {
        tasks.erase(tasks.begin() + index);
    } else {
        std::cout << "Invalid task number.\n";
    }
}

void showTasks(const std::vector<std::string>& tasks) {
    if (tasks.empty()) {
        std::cout << "No tasks found.\n";
        return;
    }

    std::cout << "Your tasks:\n";
    for (int i = 0; i < tasks.size(); i++) {
        std::cout << i + 1 << ". " << tasks[i] << "\n";
    }
}
