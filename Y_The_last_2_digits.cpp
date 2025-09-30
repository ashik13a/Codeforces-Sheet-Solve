#include<iostream>
using namespace std;

int main () {

  int a, b, c, d;
  cin>>a>>b>>c>>d;

  int result = a*b*c*d;
  int result1 = (a*b*c*d)%100;

  cout<<result1;

  return 0;
}


