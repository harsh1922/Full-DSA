// FIND x^n BEST METHOD =>> SPLITTING IT INTO TWO EQUAL HALFS

#include <bits/stdc++.h>
using namespace std;


int pow(int x, int n)
{
    if(n==1) return x;

    int ans= pow(x,n/2) * pow(x,n/2);

    if(n%2 == 0) return ans;  /// for even power
    if(n%2 != 0) return ans*x;  /// for odd power
}

int main(){
    int x=2;
    int n=6;
    cout<<pow(x,n);
}