#include<iostream>
using namespace std;

int main () {

  double radius;
  const double pi = 3.141592653;
  cin>> radius;

  cout.precision(11);
  cout << pi*radius*radius<< endl;

  return 0;
}