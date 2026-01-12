#include<iostream>
#include<vector>
using namespace std;
int solveUsingRecursion(int n, int k){
    if(n==1) return k;
    if(n==2) return (k+k*(k-1));

    int ans = (solveUsingRecursion(n-1,k) + solveUsingRecursion(n-2,k)) * (k-1);
    return ans;
}

// memoization
int solveUsingMem(int n, int k, vector<int>& dp){
    if(n==1) return k;
    if(n==2) return (k+k*(k-1));

    // step 3: check if item already exist in dp array
    if(dp[n] != -1) return dp[n];
    // step 2: store in dp array
    dp[n] = (solveUsingMem(n-1,k,dp) + solveUsingMem(n-2,k,dp)) * (k-1);
    return dp[n];
}

// tabulation
int solveUsingTab(int n, int k){
    // step1: create dp array
    vector<int> dp(n+1,-1);

    // step2: analyze base case and fill initial dp accordingly
    dp[1] =k;
    dp[2] =k + k*(k-1);

    for(int i=3;i<=n;i++){
        dp[i] = (dp[i-1] + dp[i-2])*(k-1);
    }
    return dp[n];
}

// tabulation with space optimized
int solveUsingTabSO(int n, int k){

    // step2: analyze base case and fill initial dp accordingly
    int prev2 =k;
    int prev1 =k + k*(k-1);

    if(n==1) return prev2;
    if(n==2) return prev1;
    int curr=0;


    for(int i=3;i<=n;i++){
        curr = (prev1 + prev2)*(k-1);

        prev2=prev1;
        prev1=curr;
    }
    return curr;
}
int main(){
    int n=3;
    int k=3;
    // recursive solution
    // int ans = solveUsingRecursion(n,k);
    // cout<<"Ans: "<<ans<<endl;

    // solve using memoization
    // step1: create dp array
    //vector<int> dp(n+1,-1);
    // int ans = solveUsingMem(n,k,dp);
    // cout<<"Ans: "<<ans<<endl;


    // solve using tabulation
    // int ans = solveUsingTab(n,k);
    // cout<<"Ans: "<<ans<<endl;
    

    // solve using tabulation with space optimized
    int ans = solveUsingTabSO(n,k);
    cout<<"Ans: "<<ans<<endl;
    return 0;
}