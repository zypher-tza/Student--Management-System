#include <iostream>
#include <thread>
#include "StudentManager.h"
#include "ThreadTasks.h"

int main() {
    StudentManager manager;


    std::thread saver(ThreadTasks::autoSave, &manager);
    saver.detach();

    int choice;
    while (true) {
        std::cout << "\n=== Student Management Menu ===\n"
                  << "1. Add Student\n"
                  << "2. Show All Students\n"
                  << "3. Search Student by ID\n"
                  << "4. Exit\n"
                  << "Enter choice: ";
        std::cin >> choice;

        if (choice == 1) {
            int id, age;
            std::string name;

            std::cout << "Enter ID: ";
            std::cin >> id;

            std::cout << "Enter Name: ";
            std::cin >> name;

            std::cout << "Enter Age: ";
            std::cin >> age;

            manager.addStudent(Student(id, name, age));
        }
        else if (choice == 2) {
            manager.displayAll();
        }
        else if (choice == 3) {
            int id;
            std::cout << "Enter ID: ";
            std::cin >> id;

            Student* s = manager.searchStudent(id);

            if (s != nullptr)
                s->display();
            else
                std::cout << "Student not found.\n";
        }
        else if (choice == 4) {
            std::cout << "Exiting...\n";
            break;
        }
        else {
            std::cout << "Invalid choice!\n";
        }
    }

    return 0;
}
