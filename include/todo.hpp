#ifndef TODO_HPP
#define TODO_HPP

#include <string>
#include <vector>

void loadTasks(std::vector<std::string>& tasks, const std::string& file);
void saveTasks(const std::vector<std::string>& tasks, const std::string& file);

void addTask(std::vector<std::string>& tasks, const std::string& task);
void removeTask(std::vector<std::string>& tasks, int index);
void showTasks(const std::vector<std::string>& tasks);

#endif
