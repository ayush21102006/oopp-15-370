/* create a student class with roll ,nameand branch,marks. store any five students in a vector and show their details 
- roll,name,branch,marks in private
- contains default and parameterised constructors
- show function to see details */

#include<bits/stdc++.h>
using namespace std;    

class Student{
    private:
        int roll;
        string name;
        string branch;
        float marks;

    public:
        Student(){
            roll = 0;
            name = "";
            branch = "";
            marks = 0.0;
        }

        Student(int r, string n, string b, float m):roll(r), name(n), branch(b), marks(m){} 

        void show(){
            cout<<"Roll: "<<roll<<endl;
            cout<<"Name: "<<name<<endl;
            cout<<"Branch: "<<branch<<endl;
            cout<<"Marks: "<<marks<<endl;
        }
};

/*class Batch{
    vector<Student> students;
    void addStudent(Student s){
        students.push_back(s);
    }
    void showStudents(){
        for(int i=0;i<students.size();i++){
            students[i].show();
        }
    }
}*/

int main(){
    vector<Student> students;

    students.push_back(Student(1, "Alice", "CSE", 85.5));
    students.push_back(Student(2, "Bob", "ECE", 78.0));
    students.push_back(Student(3, "Charlie", "ME", 92.0));
    students.push_back(Student(4, "David", "CE", 88.5));
    students.push_back(Student(5, "Eve", "EE", 91.0));

    cout<<"Student Details:"<<endl;
    // for(int i = 0; i < students.size(); i++){
    //     cout<<"Student "<<i+1<<":"<<endl;
    //     students[i].show();
    //     cout<<endl;
    // }

    //using iterator
    // vector<Student>::iterator it;
    // for(it = students.begin(); it != students.end(); it++){
    //     it->show();
    //     cout<<endl;
    // }

    //using range-based for loop
    for(auto &student : students){
        student.show();
        cout<<endl;
    }


    return 0;
}