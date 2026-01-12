#include<iostream>
using namespace std;

class player{
    private://it is recommended to keep variables of class private
    int score;
    int health;
    public:
    //setter
    void setscore(int s){
        score =s;
    }
    void sethealth(int h){
        health=h;
    }

    //getter
    int getscore(){
        return score;
    }
    int gethealth(){
        return health;
    }

};

int main(){
    int health[100]={};
    int score[100]={};
    char name[100][10]={};

    player amit;
    amit.setscore(10);
    amit.sethealth(50);
    cout<<amit.getscore()<<endl;
    cout<<amit.gethealth()<<endl;
}