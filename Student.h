#ifndef STUDENT_H
#define STUDENT_H
#include <string>
class Student{
    private:
        int id;
        std::string name;
        int age;
    public:
        Student();
        Student(int id,std::string name, int age);

        //Getter
        int getID() const;
        std::string getName() const;
        int getAge() const;

        //Setter
        void setName(const std::string &name);
        void setAge(const int &age);

        //Display
        void display() const;
};
#endif // STUDENT_H
