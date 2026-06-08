#include<bits/stdc++.h>
using namespace std;
class Student 
{
    public:
    string name;
    int roll;
    int math;
    int physics;
    int chemistry;
    Student(string name, int roll, int math, int physics, int chemistry){
        this->name = name;
        this->roll = roll;
        this->math = math;
        this->physics = physics;
        this->chemistry = chemistry;
    }
    void hello(){
        cout << "Hello, I am a student." << endl;
        cout << "My name is " << name << " and my roll number is " << roll << "." << endl;
    }
    void total(){
        int total_marks = math + physics + chemistry;
        cout << "My Total Marks Are = " << total_marks << endl;
    }
};
int main(){
    // write code here
    Student s("John Doe", 101, 85, 90, 80);
    cout << "Name: " << s.name << endl;
    cout << "Roll: " << s.roll << endl;
    s.hello();
    s.total();
    return 0;
}