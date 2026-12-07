#include <iostream>
#include <vector>

class Student {
    public:
        std::string name;
        std::string identical_num;
        std::string entering_year;
        std::string field;
        Student(std::string, std::string, std::string, std::string);
};

Student::Student(std::string name, std::string identical_num, 
            std::string entering_year, std::string field) {
    this->name = name;
    this->identical_num = identical_num;
    this->entering_year = entering_year;
    this->field = field;
}

class Professor {
    public:
        std::string name;
        std::string identical_num;
        std::string field;
        Professor(std::string, std::string, std::string);
};

Professor::Professor(std::string name, std::string identical_num, std::string field) {
    this->name = name;
    this->identical_num = identical_num;
    this->field = field;
}

class Class {
    public:
        std::string name;
        std::string class_id;
        std::string field;
        Professor professor;
        std::vector<Student> students;
        Class(std::string, std::string, std::string);

};

Class::Class(std::string name, std::string class_id, std::string field) {
    this->name = name;
    this->class_id = class_id;
    this->field = field;
}

std::vector<Student> students;
std::vector<Professor> professors;
std::vector<Class> classes;

bool register_student(std::string name, std::string identical_num, 
            std::string entering_year, std::string field) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].identical_num == identical_num)
            return true;
    }
    for (int i = 0; i < professors.size(); i++) {
        if (professors[i].identical_num == identical_num)
            return true;
    }
    students.push_back(Student(name, identical_num, entering_year, field));
    return false;
}

bool register_professor(std::string name, std::string identical_num, 
            std::string field) {
    for (int i = 0; i < students.size(); i++) {
        if (students[i].identical_num == identical_num)
            return true;
    }
    for (int i = 0; i < professors.size(); i++) {
        if (professors[i].identical_num == identical_num)
            return true;
    }
    professors.push_back(Professor(name, identical_num, field));
    return false;
}

bool make_class(std::string name, std::string class_id, std::string field) {
    for (int i = 0; i < classes.size(); i++) {
        if (classes[i].class_id == class_id)
            return true;
    }
    classes.push_back(Class(name, class_id, field));
    return false;
}

int main() {

}