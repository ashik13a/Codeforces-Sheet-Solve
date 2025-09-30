#include<iostream>
using namespace std;

int main () {

  int num1, num2, temp=0;

  cin>>num1;
  cin>>num2;

  if(num1%num2==0 || num2%num1==0){
    if(num1 % num2 == 0 || num2 % num1 == 0)
    cout<<"Multiples"<<endl;
  } else{
    cout<<"No Multiples"<<endl;
  }


  return 0;
} 




// if(num1>num2){
  //   num1=num1;
  //   num2=num2;
  // }else{
  //   temp=num1;
  //   num1=num2;
  //   num2=temp;
  // }

  // if(num1%num2==0){
  //   cout<< "Multiples";

  // } else{
  //   cout<< "No Multiples";
  // }
