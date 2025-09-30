#include<iostream>
using namespace std;

int main () {

  int N, a, b, c;
  cin>>N;

  a=N/365;
  cout<<a<<" years"<<endl;
  
  b=(N%365)/30;
  cout<<b <<" months" <<endl;

  c=(N%365)%30;
  cout<<c <<" days" <<endl;

  

  return 0;
}