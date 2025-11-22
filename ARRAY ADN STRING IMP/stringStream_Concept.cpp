#include<iostream>
#include<vector>
#include<unordered_map>
#include<sstream>
#include<string>
 using namespace std;
 int main(){
     string word="My name is Harsh";
     string temp;
     stringstream ss(word);
     while(ss >> temp){
     cout<<temp<<endl;
 }
 }