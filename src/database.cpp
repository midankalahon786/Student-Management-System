#include "database.h"
#include "student.h"
#include<iostream>
#include<vector>
#include<string>
using namespace std;
vector<Student> studentList;

void addStudent(int id , string name ){
    bool foundDuplicateId = false;
    for(int i=0;i<studentList.size();i++){
        if(id==studentList[i].getStudentId()){
            cout<<"Enter Unique ID!!!"<<endl;
            foundDuplicateId=true;
            break;
        }
    }
    if(foundDuplicateId==false){
        studentList.push_back(Student(id, name));
    }
}
void deleteStudent(int id){
    for(int i=0;i<studentList.size();i++){
          if(studentList[i].getStudentId()==id){
            studentList.erase(begin(studentList)+i);
          }  
    } 
}
void searchStudent(int id){
    if(studentList.size()==0){
        cout<<"No students to display!!!"<<endl;
    }
    for(int i=0;i<studentList.size();i++){
        if(id==studentList[i].getStudentId()){
            cout<<"---------------------------------------"<<endl;
            cout<<"Student Details: "<<endl;
            studentList[i].viewStudentDetails();
            break;
        }
        else{
            cout<<"Student not found!!!"<<endl;
        }
    }
}
void updateStudent(int id, string name){
    for(int i=0;i<studentList.size();i++){
        if(id==studentList[i].getStudentId()){
            studentList[i].updateName(name);
            studentList[i].viewStudentDetails();
            break;
        }
    }
}
void studentsListDisplay(){
    if(studentList.size()==0){
        cout<<"No students to display"<<endl;
    }else{
        for(int i=0;i<studentList.size();i++){
            studentList[i].viewStudentDetails();
        }       
    }
    
}