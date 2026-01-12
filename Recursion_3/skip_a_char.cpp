#include<iostream>
using namespace std;
void removechar(string ans,string original){

    if(original.length()==0){
        cout<<ans;
        return;
    }
    char ch=original[0];
    if(ch=='a') removechar(ans,original.substr(1));
    else removechar(ans+ch,original.substr(1));
}

//modified version
void removechar_modified(string ans, string original, int idx){
    if(idx==original.length()) {
        cout<<ans;
        return;
    }
    char ch= original[idx];
    if(ch=='a') removechar_modified(ans,original, idx+1);
    else removechar_modified(ans+ch,original,idx+1);
}
int main(){
    string str= "physics wallah";
    removechar("",str);
    cout<<endl;
    removechar_modified("",str,0);
}