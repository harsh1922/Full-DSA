// Online C++ compiler to run C++ program online
#include <iostream>
#include<string>
#include<vector>
using namespace std;
void permutation(string ans, string str, vector<string>&v)
{
    if( str==""){
        v.push_back(ans);
        return;
    }
    
    for(int i=0;i<str.length();i++){
        char ch=str[i];
        string left=str.substr(0,i);
        string right=str.substr(i+1);
        string newStr= left + right;
        permutation(ans+ch,newStr,v);
    }
}

int main() {
    
 vector<string>fans;
 permutation(" ", "abc",  fans);
 for(auto x: fans){
     cout<<x<<endl;
 }
}