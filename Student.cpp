#include "Student.h"
#include<iostream>

Student::Student() : id(0), age(0){}
Student::Student(int id, std::string name, int age) : id(id), name(name), age(age){}

int Student::getID() const {return id;}
std::string Student::getName() const {return name;}
int Student::getAge() const {return age;}

void Student::setName(const std::string &name){
    this->name = name;
}
void Student::setAge(const int &age){
    this->age = age;
}
void Student::display() const{
    std::cout<<"ID\t:"<<id<<"\n"
            <<"Name\t:"<<name<<"\n"
            <<"Age\t:"<<age<<std::endl;
}
