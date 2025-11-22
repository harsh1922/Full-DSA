
/// FIND AND STORE  all subsets of abc in a VECTor
#include <bits/stdc++.h>
#include<string>
using namespace std;


void subsets(string ans, string str, int i,vector<string>&fans)
{
  if(i == str.length()){
      //cout<<ans<<endl;
      fans.push_back(ans);
      return;
  }
  char ch=str[i];
  subsets(ans+ch, str,i+1,fans);
  subsets(ans, str,i+1,fans);
}
 
int main(){
string str="abc";
string ans;
vector<string>fans;
subsets(" ", str, 0,fans);
for(auto x:fans){
    cout<<x<<endl;
}
}