#include<iostream>
using namespace std;

int main () {

  int a;
  cin>>a;

  char ch;
  cin>>ch;

  int b;
  cin>>b;

  if(ch=='+'){
    cout<<a+b<<endl;
  }
  else if(ch=='-'){
    cout<<a-b<<endl;
  }
  else if(ch=='*'){
    cout<<a*b<<endl;
  }
  else if(ch=='/'){
    cout<<a/b<<endl;
  } else{
    cout<<"Invalid Input!"<<endl;
  }



  return 0;
}