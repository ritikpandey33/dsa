#include<iostream>
using namespace std;
int lenrec(char* str){
    if(*str=='\0') return 0;
    return 1+ lenrec(str+1);
}
int main(){
    char str[] = "GEEKsforGeeks";
    cout<<lenrec(str);
}