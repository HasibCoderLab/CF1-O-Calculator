/*============================================================
    Codeforces - CF1-O
    Problem : Calculator
    Contest : Data Types & Conditions
    Topic   : Data Types & Conditions
    File    : Calculator
    Author  : Hasib Hasan
============================================================*/

#include <bits/stdc++.h>
using namespace std;

int main() {
ios :: sync_with_stdio(false);
cin.tie(nullptr);

int A,B;
char S;
cin>> A >> S >> B;
if (S== '+')
{
  cout << A+B;
}else if (S== '-')
{
    cout << A-B;
}else if (S== '*')
{
    cout << A*B;
}else{
    cout << A/B;

}

return 0;

}