#include<iostream>
#include<string>
#include<vector>
using namespace std;
void subset_str(string ans,string original, int n){
    if(original.length()==n) {
        cout<<ans<<endl;
        return ;
    }
     char ch=original[n];
     subset_str(ans+ch,original,n+1);
     subset_str(ans,original,n+1);    
}
int main(){
    vector<int> v;
    string str="abc";
    subset_str("",str,0);
}