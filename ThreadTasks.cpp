#include<iostream>
#include<fstream>
#include "ThreadTasks.h"
#include<thread>
#include<chrono>

void ThreadTasks::autoSave(StudentManager *mgr){
    while(true){
        std::this_thread::sleep_for(std::chrono::seconds(15));
        std::cout<<"[Thread] auto saving data.....\n";
        std::ofstream file("students_backup.txt");

        if(!file.is_open()){
            std::cerr<<"Error! Failed to open backup file.\n";
            continue;
        }
        for(int id = 0; id <= 9999; id++){
            Student* s = mgr->searchStudent(id);
            if(s != nullptr)
                file << s->getID()<<","<<s->getName()<<","<<s->getAge()<<"\n";
        }
        file.close();
        std::cout<<"[Thread] auto-save complated!"<<std::endl;
    }
}
