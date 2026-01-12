#include <bits/stdc++.h>
using namespace std;
 
void findMaxMin(int *arr,int n,int &max, int &min){
    if(n==1) {
        max=min=arr[0];
        return;
    }
    
    findMaxMin(arr,n-1,max,min);

    if(max<arr[n-1]) max=arr[n-1];
    if(min>arr[n-1]) min=arr[n-1];
}

 
int main()
{
    int arr[] = {1, 4, 3, -5, -4, 8, 6};
    int size = sizeof(arr) / sizeof(arr[0]);
    int max=INT_MIN;
    int min=INT_MAX;
    findMaxMin(arr,size,max,min);
    cout<<"Max: "<< max<< endl;
    cout<<"Min: "<< min<< endl;
    return 0;
}