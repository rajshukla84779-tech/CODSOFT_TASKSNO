#include <iostream>
#include <vector>
#include <string>
#include <limits>
using namespace std;

struct Task {
    string name;
    bool completed = false;
};

class TodoList {
    vector<Task> tasks;

public:
    void addTask() {
        string name;
        cout << "Enter task: ";
        getline(cin >> ws, name);

        tasks.push_back({name, false});
        cout << "Task added successfully!\n";
    }

    void viewTasks() {
        if (tasks.empty()) {
            cout << "No tasks available!\n";
            return;
        }

        cout << "\n------ TO-DO LIST ------\n";

        for (int i = 0; i < tasks.size(); i++) {
            cout << i + 1 << ". "
                 << tasks[i].name << " ["
                 << (tasks[i].completed ? "Completed" : "Pending")
                 << "]\n";
        }
    }

    void completeTask() {
        viewTasks();
        if (tasks.empty()) return;

        int id;
        cout << "Enter task number: ";
        if (!(cin >> id)) return;

        if (id < 1 || id > tasks.size()) {
            cout << "Invalid task number!\n";
            return;
        }

        tasks[id - 1].completed = true;
        cout << "Task marked as completed!\n";
    }

    void deleteTask() {
        viewTasks();
        if (tasks.empty()) return;

        int id;
        cout << "Enter task number to delete: ";
        if (!(cin >> id)) return;

        if (id < 1 || id > tasks.size()) {
            cout << "Invalid task number!\n";
            return;
        }

        tasks.erase(tasks.begin() + id - 1);
        cout << "Task deleted successfully!\n";
    }
};

int main() {
    TodoList todo;
    int choice;

    while (true) {
        cout << "\n===== TO-DO LIST MANAGER =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Complete Task\n";
        cout << "4. Delete Task\n";
        cout << "5. Exit\n";
        cout << "Enter choice: ";

        if (!(cin >> choice)) {
            if (cin.eof()) break;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input!\n";
            continue;
        }

        switch (choice) {
            case 1:
                todo.addTask();
                break;

            case 2:
                todo.viewTasks();
                break;

            case 3:
                todo.completeTask();
                break;

            case 4:
                todo.deleteTask();
                break;

            case 5:
                cout << "Goodbye!\n";
                return 0;

            default:
                cout << "Invalid choice!\n";
        }
    }

    return 0;
}