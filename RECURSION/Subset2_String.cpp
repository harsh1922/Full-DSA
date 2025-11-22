
/// FIND AND STORE  all subsets of abc in a VECTor
#include <bits/stdc++.h>
#include<string>
using namespace std;


void subsets(string ans, string str, int i,vector<string>&fans,bool flag)
{
  if(i == str.length()){
      //cout<<ans<<endl;
      fans.push_back(ans);
      return;
  }
  
   char ch=str[i];
   /*
  //HAndling 2nd Base case if str.size=1 ie we dont have dh/secong element to capmape if eleemtns are dupicate so in this case simply append in left call and Not append in right and pass true in bith values and return ans
  uz we dont want to run belowe cod which compare two elements
  */
  if(i==str.length()-1){
 if(flag == true) subsets(ans+ch, str,i+1,fans,true);
  subsets(ans, str,i+1,fans,true);
  return;
  }
  
  char dh=str[i+1];
  
  //Duplicate eleents logic
  if(ch==dh){  // if elements are same then pass true in left call where we are appending /stroing ans sring if flag===true and  pass fals ein Riht call.Not Appending Call
       if(flag == true) subsets(ans+ch, str,i+1,fans,true);
  subsets(ans, str,i+1,fans,false);
  }
  
  else if(ch!=dh){  
      if(flag == true) subsets(ans+ch, str,i+1,fans,true);
  subsets(ans, str,i+1,fans,true);
  }
  
}
 
int main(){
string str="aab";
string ans;
vector<string>fans;
subsets(" ", str, 0,fans,true);
for(auto x:fans){
    cout<<x<<endl;
}
}