#include<string>
using namespace std;
class Student{
    private:
        int id;
        std::string name;
    public:
    Student(int id, std::string name){
        this->id = id;
        this->name = name;
    }
    int getStudentId();
    string getStudentName();
    void viewStudentDetails();
    void updateName(string name);
};