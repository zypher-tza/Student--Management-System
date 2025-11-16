#ifndef STUDENTMANAGER_H
#define STUDENTMANAGER_H

#include "Student.h"
#include<vector>
#include<mutex>

class StudentManager{
    private:
        std::vector<Student> students;
        std::mutex mtx;
    public:
        void addStudent(const Student &s);
        void displayAll();
        Student* searchStudent(int id);
};
#endif
