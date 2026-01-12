#include<iostream>
using namespace std;
class Student{
public:
    string name;
    int rollno;
    float marks;
    Student(string n,int r,float m){
        name=n;
        rollno=r;
        marks=m;
    }
};
void change(Student &s){
s.name="Harsh";
}
int main(){
    Student s("raghav",58,98.3);
    cout<<s.name<<endl;
    change(s);
    cout<<s.name<<endl;
    //changing values using pointers

    Student* ptr=&s;
    cout<<s.name<<endl;
    (*ptr).name="Raghav";
    cout<<s.name<<endl;

    cout<<s.rollno<<endl;
    (*ptr).rollno=56;
    cout<<s.rollno<<endl;

    //we can use ptr-> instead of (*ptr)
    cout<<s.marks<<endl;
    ptr->marks=95.6;
    cout<<s.marks<<endl;

    Student* p = new Student("Rahul",79,90.0);
    
}