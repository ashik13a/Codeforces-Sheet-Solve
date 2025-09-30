#include<iostream>
using namespace std;

int main () {

  int a,b;
  char Add='+', Multi='*', Minus= '-', equal='=';
  cin>>a;
  cin>>b;

  cout<< a<<" "  <<Add<<" "<<  b<<" "<<equal<<" " << a+b <<endl;
  cout<< a<<" "  <<Multi<<" "<<  b<<" "<<equal<<" " << a*b <<endl;
  cout<< a<<" "  <<Minus<<" "<<  b<<" "<<equal<<" " << a-b <<endl;


  return 0;
}