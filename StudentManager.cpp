#include<iostream>
#include "StudentManager.h"

void StudentManager::addStudent(const Student &s){
    std::lock_guard<std::mutex> lock(mtx);
    students.push_back(s);
}
void StudentManager::displayAll(){
    std::lock_guard<std::mutex> lock(mtx);
    std::cout<<"\n======All Students=======\n";
    for(const auto &s : students){
        s.display();
    }
}
Student* StudentManager::searchStudent(int id){
    std::lock_guard<std::mutex> lock(mtx);
    for(auto &s : students){
        if(s.getID() == id)
            return &s;
    }
    return nullptr;
}
