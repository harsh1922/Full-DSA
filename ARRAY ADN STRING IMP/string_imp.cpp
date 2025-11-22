// C++ program to count words in  
// a string using stringstream.
#include <iostream>
#include <sstream>
#include<string>
#include<vector>
using namespace std;

int main(){
    string s="the sky is blue";
    string word;
    vector<string>ans;
    stringstream ss(s);
    //int count=0;
    while(ss >> word){
        ans.push_back(word);
      //  count++;
    }
    
    //cout<<"number of words is!"<<count<<endl;
    /*
    for(auto x : ans){
        cout<<x<<" ";
    }
    cout<<endl;
    */
    string fans;
    for(int i=ans.size()-1;i>=0;i--){
      //  fans=ans[i] + " "
       fans+=ans[i] + " ";
    }
    cout<<fans;
    
}