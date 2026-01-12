#include<iostream>
using namespace std;
class student{
    char name[20];
    int rollno;
    int age;
    int mobno;
    char address[50];
};
class player{
    public:
    int score;
    //private:
    int health;
};
int main(){
    int health[100]={};
    int score[100]={};
    char name[100][10]={};
    student naman;
    //oops is helpful in data encapulation like name rollno age mobo address all these features are 
    //encapsulated into a single class
    player amit;
    amit.score=90;
    amit.health=100;
    cout<<amit.score<<endl;
    cout<<amit.health<<endl;

    player harsh;
    harsh.score=100;
    harsh.health=20;
    cout<<harsh.score<<endl;
    cout<<harsh.health<<endl;
}