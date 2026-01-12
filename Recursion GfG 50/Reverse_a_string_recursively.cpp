#include <bits/stdc++.h>
using namespace std;

string reverse(string str, int len)
{
    if (len < 1)
    {
        return "";
    }
    // Base case
    if (len == 1)
    {
        return string(1, str[0]);
    }
    return str[len - 1] + reverse(str, len - 1);
}
void revstr(string str, int N, int len){

    if(N==0) return ;
    cout<<str[N-1];
    revstr(str, N-1, len);
    
}

string revstrstore(string str,  int N){

    if(N==0) return "";
    return str[N - 1] + revstrstore(str, N - 1);
}

int main()
{
    string str = "GEEKs for geeks";
    int N=str.length();
    //cout << reverse(str, str.length()) << endl;
    // int n=str.length();
    // cout<<str[5];
    // cout<<endl;
    // cout<<str[n-1];

    //revstr(str,N,N);
    string res="";
    cout<<revstrstore(str,N);
    return 0;
}