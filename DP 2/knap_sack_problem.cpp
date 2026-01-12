#include<iostream>
#include<vector>
using namespace std;
int solveUsingRec(int capacity, int wt[], int profit[], int index, int n){
    // base case
    // if(index == n-1){
    //     if(wt[index] <= capacity) return profit[index];
    //     else return 0;
    // }

    // a simple base case but use only one 
    if(capacity == 0 || index >= n) return 0;

    // inclusion exclusion
    int include = 0;
    if(wt[index] <= capacity)  include = profit[index] + solveUsingRec(capacity-wt[index], wt, profit, index+1, n);
    int exclude = 0 + solveUsingRec(capacity, wt, profit, index+1, n);
    int ans = max(include, exclude);
    return ans;
}
void printdparray(vector<vector<int>>& dp){
    for(int i=0; i<dp.size();i++){
        for(int j=0;j<dp[0].size();j++){
            cout<< dp[i][j] << " ";
        }
        cout <<endl;
    }
}
// memoization 
int solveusingMem(int capacity, int wt[], int profit[], int index, int n,  vector<vector<int>>& dp){
    // base case
    // if(index == n-1){
    //     if(wt[index] <= capacity) return profit[index];
    //     else return 0;
    // }

    // a simple base case but use only one 
    if( index >= n) return 0;

    // step 3: check if answer exist already
    if(dp[capacity][index] != -1) return dp[capacity][index];

    // inclusion exclusion
    int include = 0;
    if(wt[index] <= capacity)  include = profit[index] + solveusingMem(capacity-wt[index], wt, profit, index+1, n, dp);
    int exclude = 0 + solveusingMem(capacity, wt, profit, index+1, n, dp);
    dp[capacity][index] = max(include, exclude);
    return dp[capacity][index];
}

// tabulation method
int solveUsingTab(int capacity, int wt[],int profit[], int n){
    // step 1 create dp array
    vector<vector<int>> dp(capacity+1, vector<int>(n+1, -1));

    // step 2 analyze base case and fill accordingly initial dp elements
    for(int row=0; row<= capacity; row++){
        dp[row][n] = 0;
    }
     
    for(int i=0; i<=capacity; i++){
        for(int j=n-1; j>=0; j--){
            int include = 0;
            if(wt[j] <= i){
                include = profit[j] + dp[i-wt[j]][j+1];
            }
            int exclude = 0 + dp[i][j+1];
            dp[i][j] = max(include, exclude);
        }
    }
    return dp[capacity][0]; 
}

// solve using tabulation with space optimized
int solveUsingTabSO(int capacity, int wt[],int profit[], int n){
    vector<int> next(capacity+1, -1);
    vector<int> curr(capacity+1, -1);

    // step 2 analyze base case and fill accordingly initial dp elements
    for(int row=0; row<= capacity; row++){
        next[row] = 0;
    }


    for(int j=n-1; j>=0; j--){ 
        for(int i=0; i<=capacity; i++){      
            int include = 0;
            if(wt[j] <= i){
                include = profit[j] + next[i-wt[j]];
            }
            int exclude = 0 + next[i];
            curr[i] = max(include, exclude);
        }
        next = curr;
    }
    return curr[capacity]; 
}


int solveUsingTabSO2(int capacity, int wt[],int profit[], int n){
    vector<int> next(capacity+1, -1);
    

    // step 2 analyze base case and fill accordingly initial dp elements
    for(int row=0; row<= capacity; row++){
        next[row] = 0;
    }

    for(int j=n-1; j>=0; j--){ 
        for(int i=capacity; i>=0; i--){      
            int include = 0;
            if(wt[j] <= i){
                include = profit[j] + next[i-wt[j]];
            }
            int exclude = 0 + next[i];
            next[i] = max(include, exclude);
        }
        
    }
    return next[capacity]; 
}
int main(){
    int capacity = 50;
    int wt[] = {10,20,30};
    int profit[] = {60,100,120};
    //int index = 0;
    int n = 3;

    // recursive solution

    // int ans = solveUsingRec(capacity, wt, profit, index , n);
    // cout<<"max profit: " <<ans<<endl;

    // solve using memoization
    // vector<vector<int>> dp(capacity+1, vector<int>(n+1, -1));
    // int ans = solveusingMem(capacity, wt, profit, index, n, dp);
    // cout<<"max profit: "<<ans<<endl;


    // solve using tabulatioin
    // int ans = solveUsingTab(capacity, wt, profit, n);
    // cout<< "max profit: " <<ans<<endl;


    // solve using tabulation space optimized
    // int ans = solveUsingTabSO(capacity, wt, profit, n);
    // cout<< "max profit: " <<ans<<endl;


    // solve using tabulation with space optimized second method
    int ans = solveUsingTabSO2(capacity, wt, profit, n);
    cout<< "max profit: " <<ans<<endl;


}