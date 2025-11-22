#include<iostream>
#include<vector>
using namespace std;
int main(){
 vector<vector<int>>v;
 for(int i=0;i<5;i++){
     vector<int>a(i);
     v.push_back(a);
 }
 
 for(int i=0;i<v.size();i++){
     for(int j=0; j<v[i].size();j++){   /// j<v[i].size cuz it repeses the coloum ssize if corrsponding rows ,so it;s the best wa to print 2D matrix and is better than using v[0].size for printing coloums  
         v[i][j]=1;
     }
 }
 
 for(int i=0;i<v.size();i++){
     for(int j=0; j<v[i].size();j++){
         cout<<v[i][j]<<" ";
     }
     cout<<endl;
 }
 
}
