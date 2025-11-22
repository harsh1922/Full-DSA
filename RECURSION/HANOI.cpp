

#include <bits/stdc++.h>
using namespace std;


void Hanoi(int n,char a, char b , char c)
{
    if(n==0) return ;

Hanoi(n-1,a, c ,b);  // Moning  first to n-1th disk from A=>C
cout<<a<<"->"<<c<<endl;  /// Moving Nth/LAREGST disk from  A=>C
Hanoi(n-1,b,a,c);  // Moning  first to n-1th disk from B=>C

}

int main(){
    int n=3;
    Hanoi(n, 'A','B','C');
}


// A->C
// A->B
// C->B
// A->C
// B->A
// B->C
// A->C