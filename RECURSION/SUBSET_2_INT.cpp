

#include <bits/stdc++.h>
#include<iostream>
#include<vector>
using namespace std;

void subsets(vector<int>ans, vector<int>v, int i , vector<vector<int>>&fans ,bool flag)
{
    
  if(i == v.size()){
      fans.push_back(ans);
      return;
  }
  
   int ch=v[i];
   
  if(i==v.size()-1){
if(flag == true) {
           ans.push_back(ch);
           subsets(ans, v,i+1,fans,true);
       }
       ans.pop_back();
  subsets(ans, v,i+1,fans,true);
  return;
  }
  
  
   int dh=v[i+1];
  
  //Duplicate eleents logic
  if(ch==dh){  // if elements are same then pass true in left call where we are appending /stroing ans sring if flag===true and  pass fals ein Riht call.Not Appending Call
       if(flag == true){
           ans.push_back(ch);
        subsets(ans, v,i+1,fans,true);
       }
     // if(ans.size()>0)  ans.pop_back();
  subsets(ans, v,i+1,fans,false);
  }
  
  else {  
     if(flag == true){
           ans.push_back(ch);
        subsets(ans, v,i+1,fans,true);
       }
      if(ans.size()>0)  ans.pop_back();
  subsets(ans, v,i+1,fans,true);
  }
}
int main(){
    vector<int>v={1,1,2};
      sort(v.begin(), v.end());
    vector<int>ans;
    vector<vector<int>>fans;
subsets(ans, v, 0,fans,true);
      sort(fans.begin(), fans.end());
for(int i=0;i<fans.size();i++){
    for(int j=0;j<fans[i].size();j++){
        cout<<fans[i][j];
    }
    cout<<endl;
}
}
  