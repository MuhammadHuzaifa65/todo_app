#include <iostream>
#include <vector>
#include "todo.hpp"

int main() {
    std::vector<std::string> tasks;
    std::string file = "data/tasks.txt";

    loadTasks(tasks, file);

    while (true) {
        std::cout << "\n--- To-Do List Manager ---\n";
        std::cout << "1. Show tasks\n";
        std::cout << "2. Add task\n";
        std::cout << "3. Remove task\n";
        std::cout << "4. Save & Exit\n";
        std::cout << "Choose: ";

        int choice;
        std::cin >> choice;
        std::cin.ignore();

        if (choice == 1) {
            showTasks(tasks);
        } 
        else if (choice == 2) {
            std::cout << "Enter task: ";
            std::string task;
            std::getline(std::cin, task);
            addTask(tasks, task);
        } 
        else if (choice == 3) {
            showTasks(tasks);
            std::cout << "Enter task number to remove: ";
            int n;
            std::cin >> n;
            removeTask(tasks, n - 1);
        } 
        else if (choice == 4) {
            saveTasks(tasks, file);
            std::cout << "Saved. Goodbye!\n";
            break;
        }
        else {
            std::cout << "Invalid choice.\n";
        }
    }
}
