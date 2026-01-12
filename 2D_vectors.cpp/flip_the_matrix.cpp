#include<iostream>
#include<vector>
using namespace std;
int main(){
   vector<int> v1;
   v1.push_back(0);
   v1.push_back(0);
   v1.push_back(1);
   v1.push_back(1);

   vector<int> v2;
   v2.push_back(1);
   v2.push_back(0);
   v2.push_back(1);
   v2.push_back(0);
   
   vector<int> v3;
    v3.push_back(1);
   v3.push_back(1);
   v3.push_back(0);
   v3.push_back(0);
   
  vector<vector<int>> v;
  v.push_back(v1);
  v.push_back(v2);
  v.push_back(v3);
  
  int a=0;
  int b=0;
  for(int i=0;i<v.size();i++){
    if(v[i][0]==0 ){ 
    for(int j=0;j<v[0].size();j++){
        if(v[i][j]==0) v1[j]=1;
        else v[i][j]=0;
    }
  }
}
for(int j=1;j<v[0].size();j++){
        for(int i=0;i<v.size();i++){
            if(v[j][i]==1) a++;
            else b++;
        }
    }
    if(a<b){
        for(int j=1;j<v[0].size();j++){
            for(int i=0;i<v.size();i++){
                 if(v[j][i]==0) v1[j]=1;
                 else v[j][i]=0; 
            }
        }
    }
    

   for(int i=0;i<v.size();i++){
    for(int j=0;j<v[0].size();j++){
        cout<<v[i][j]<<" ";
    }
    cout<<endl;
   }
}