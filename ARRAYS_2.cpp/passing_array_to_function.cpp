//NOTE: in case of arrays refrence or address is passed in the function unlike integer values that we have seen
// while swapping where values are passed and we needed to change the code for swaping 

#include<iostream>
using namespace std;
void display(int a[]){
    for(int i=0;i<5;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    
}
void change(int b[]){
    for(int i=0;i<5;i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;
    b[0]=100;

}
int main(){
    int arr[5]={1,2,3,4,5};
    display(arr);
    change(arr);
    display(arr);
}
//NOTE: it will give error if we tries to get size of array directly. we cant use the formula
// size= sizeof(a)/sizeof(a[0]) because it will return size of pointer and not size of array itself.

// to overcome this problem we can do one thing 
/*#include<iostream>
using namespace std;
void display(int a[], int size){
    for(int i=0;i<5;i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
    
}
void change(int b[],int size){
    for(int i=0;i<5;i++){
        cout<<b[i]<<" ";
    }
    cout<<endl;
    b[0]=100;

}
int main(){
    int arr[5]={1,2,3,4,5};
    int size= sizeof(arr)/sizeof(arr[0])
    display(arr, size);
    change(arr, size);
    display(arr, size);
}*/