


/// FIND AND STORE  all subsets of 1,2,3 in a VECTor
#include <bits/stdc++.h>
#include<string>
using namespace std;


void subsets(vector<int>ans, vector<int>v, int i,vector<vector<int>>&fans)
{
  if(i == v.size() ) {
      //cout<<ans<<endl;
      fans.push_back(ans);
      return;
  }
  int p =v[i];
     ans.push_back(p);
  subsets(ans, v,i+1,fans);
   ans.pop_back();
  subsets(ans, v,i+1,fans);
}

int main(){
vector<int>v={1,2,3};
vector<int>ans;
vector<vector<int>>fans;
subsets(ans, v, 0,fans);
for(int i=0;i<fans.size();i++){
    for(int j=0;j<fans[i].size();j++){
        cout<<fans[i][j];
    }
    cout<<endl;
}
}