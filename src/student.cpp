#include<student.h>
#include<iostream>
#include<string>
using namespace std;
void Student::viewStudentDetails(){
    cout<<"Student's ID: "<<this->id<<endl;
    cout<<"Student's Name: "<<this->name<<endl;
    cout<<"---------------------"<<endl;
}
int Student::getStudentId(){
    return this->id;
}

string Student::getStudentName(){
    return this->name;
}

void Student::updateName(string name){
    this->name=name;
}