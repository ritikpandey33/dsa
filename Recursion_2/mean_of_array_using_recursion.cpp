// Recursive C++ program to find mean of array 
#include <iostream> 
using namespace std; 

// Function Definition of findMean function 
float findMean(int A[], int N) 
{ 
	if (N == 1) 
		return (float)A[N-1]; 
	else
		return ((float)(findMean(A, N-1)*(N-1) + 
									A[N-1]) / N); 
} 
int sumArray(int A[], int N){
  if(N==1) return A[0];
  int sum=A[N-1];
  return sum+sumArray(A,N-1);
}
// Main Calling Function 
int main() 
{ 
	float Mean = 0; 
	int A[] = {15, 12, 13, 10}; 
	int N = sizeof(A)/sizeof(A[0]); 
	//cout << " "<< findMean(A, N); 
    cout<< sumArray(A,N);
	return 0; 
} 


