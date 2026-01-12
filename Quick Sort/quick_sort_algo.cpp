#include<iostream>
using namespace std;
int partition(int arr[],int si, int ei){
    int pivotElement=arr[si];
    // int pivotElement=arr[(si+ei)/2]; this is randomized form 
    int count=0;
    for(int i=si+1;i<=ei;i++){//int i=si
    //if(i==(si+ei)/2) continue
    if(arr[i]<=pivotElement) count ++;
}
    int pivotIdx=count + si;
    swap(arr[si],arr[pivotIdx]);
    // swap(arr[(si+ei)/2],arr[pivotIdx]);
    int i=si;
    int j=ei;
    while(i<pivotIdx && j>pivotIdx){
    if(arr[i]<=pivotElement) i++;
    if(arr[j]>pivotElement) j--;
    else if(arr[i]>pivotElement && arr[j]<=pivotElement){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
    }
    return pivotIdx;
}
void quicksort(int arr[],int si, int ei){
    if(si>=ei) return; 
    int pi=partition(arr, si, ei);
    quicksort(arr,si,pi-1);
    quicksort(arr,pi+1,ei); 
}
int main(){
    int arr[]={5,1,6,2,7,6,3,4};
    int n=sizeof(arr)/sizeof(arr[0]);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<' ';
    }
    quicksort(arr,0,n);
    cout<<endl;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<' ';
    }
}