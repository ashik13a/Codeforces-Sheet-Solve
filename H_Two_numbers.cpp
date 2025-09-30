#include<iostream>
#include <cmath>
using namespace std;

int main () {

  double num1, num2,result1, result2, result3;
  cin>>num1;
  cin>> num2;

  result1=floor(num1/num2);
  result2=ceil(num1/num2);
  result3=round(num1/num2);

  // cout <<result1<<endl;

  cout<<"floor "<< num1 <<" / " <<num2<< " = " <<result1<<endl;

  cout<<"ceil "<< num1 <<" / " <<num2<< " = " <<result2<<endl;

  cout<<"round "<< num1 <<" / " <<num2<< " = " <<result3<<endl;






  return 0;
}