

#include <bits/stdc++.h>
#include<string>
using namespace std;


int ways (int sr, int sc, int er,int ec)
{
    if(sr>er || sc>ec) return 0;

    if(sr==er && sc==ec) return 1;
 
 int rightWays= ways(sr,sc+1,er,ec);
  int downWays= ways(sr+1,sc,er,ec);

int totalWays= rightWays + downWays;
return totalWays;
}

void printWays(int sr, int sc, int er,int ec, string s){
if(sr>er || sc>ec) return ;

    if(sr==er && sc==ec) {
        cout<<s<<endl;
        return;
    }
    
  printWays(sr,sc+1,er,ec, s+'R');  // RIGHT WAYS
   printWays(sr+1,sc,er,ec, s+'D'); /// DOWn WAYS

}

int main(){
    cout<<ways(0,0,2,2)<<endl;
    printWays(0,0,2,2," ");
}