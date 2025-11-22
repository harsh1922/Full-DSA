//FIn dfrequency of all CHAr
#include<iostream>
#include<vector>
#include<unordered_map>
 using namespace std;
 int main(){
     
     //METHOD 1=> USING MAP
     //unordered_map<char,int>m;
     string s="abbcccddddz";
     /*
     string ans;
     for(auto x : s){
      m[x]++;
 }
for(auto x :m ) cout<<x.first<<x.second<<endl;
 }
 */
 
 
 //Method 2 => USING NORMAL APPROACH
 /*
 vector<int>ans;
 int c=1;
 for(int i=1;i<s.size()-1;i++){
   //  char ch=s[i];
     if(s[i] !=s[i+1] &&  s[i]!=s[i-1])     ans.push_back(c);
         else{
        c++;
         }
 }
 for(auto x : ans){
     cout<<x<<endl;
 }
 }
 */
 
 //Sorting String MAnually
 /*
 int i=0;
 int j=s.size();
 while(i<j){
     char temp=s[i];
     s[i]=s[j];
     s[j]=temp;
     i++;
     j--;
 }
 cout<<s;
 }
 */
 /*
 for(auto x :s){
     int a=(int)(x);
     cout<<a<<endl;
 }
 */
 
 // METHOD 3=> USIG Spcial 26 SIZE ARRAY (INTRVIEW SPECIAL)
 
 vector<int>sp(26,0);  //special array for marking 26 alphabts
for(auto x :s){
    int fill=(int)(x);
    sp[fill-97]++;
 }
 for(auto x:sp ) cout<<x;
 }