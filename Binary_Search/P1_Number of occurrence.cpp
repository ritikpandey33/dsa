// Given a sorted array Arr of size N and a number X, you need to find the number of occurrences of X in Arr.

// Example 1:

// Input:
// N = 7, X = 2
// Arr[] = {1, 1, 2, 2, 2, 2, 3}
// Output: 4
// Explanation: x = 2 occurs 4 times in the given array so the output is 4.
#include<iostream>
#include<vector>
using namespace std;
int main(){
   class Solution{
public:	
	/* if x is present in arr[] then returns the count
		of occurrences of x, otherwise returns 0. */
	int count(int arr[], int n, int x) {
	int lo=0;
	int hi=n-1;
	int idx1=-1,idx2=-1;
	while(lo<=hi){
	    int mid=lo+(hi-lo)/2;
	    if(arr[mid]==x){
	        idx1=mid;
	        hi=mid-1;
	    }
	    else if(arr[mid]>x) hi=mid-1;
	    else lo=mid+1;
	}
	
	if(idx1==-1) return 0;
	 lo=0;
	 hi=n-1;
	while(lo<=hi){
	    int mid=lo+(hi-lo)/2;
	    if(arr[mid]==x){
	       idx2=mid;
	       lo=mid+1;
	    }
	    else if(arr[mid]>x) hi=mid-1;
	    else lo=mid+1;
	}
	return idx2-idx1+1;
	}
};
}