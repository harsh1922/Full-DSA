
///SKIP A CHAR 'a' FROM GIVEN STRING  

#include <bits/stdc++.h>
#include<string>
using namespace std;


void rechar(string ans, string str, int i)
{
  if(i == str.length()){
      cout<<ans;
      return;
  }
  
  char ch=str[i];
  if(ch=='a') return rechar(ans, str,i+1);
  if(ch!='a') return rechar(ans+ch, str,i+1);
}

int main(){
rechar(" ","harsha",0);
}