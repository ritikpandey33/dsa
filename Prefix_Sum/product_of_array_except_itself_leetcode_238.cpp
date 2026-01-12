#include<iostream>
#include<vector>
using namespace std;
int main(){
    class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();
        vector<int> pref(n);
        vector<int> suff(n);
        vector<int> res(n);
        // prefix product array
        int p=nums[0];
        pref[0]=1;
        for(int i=1;i<n;i++){
            pref[i]=p;
            p=p*nums[i];
        }
        // suffix product array
        suff[n-1]=1;
        p=nums[n-1]; 
        for(int i=n-2;i>=0;i--){
            suff[i]=p;
            p=p*nums[i];
        }
        //ans
        for(int i=0;i<n;i++){
            res[i]=pref[i]*suff[i];
        }
        return res;
    }
};
}
