#include<iostream>
using namespace std;

class player{
    public:
    int score;
    //private:
    int health;
    void showhealth(){
        cout<<"Health is : "<<health<<endl;
    }
    void showscore(){
        cout<<"Score is : "<<score<<endl;
    }
};

class calculator{
    public:
    int a;//data members
    int b;
    
    void add(){//member functions
        cout<<a+b<<endl;
    }
    void subtract(){
        cout<<a-b<<endl;
    }
};
int main(){
    int health[100]={};
    int score[100]={};
    char name[100][10]={};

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
    amit.showhealth();
    amit.showscore();

    calculator calci;
    calci.a=10;
    calci.b=7;
    calci.add();
    calci.subtract();

    
}