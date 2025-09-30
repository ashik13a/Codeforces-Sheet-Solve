#include<iostream>
using namespace std;

int main () {

  int a,b,c;
  char ch, ch1='=';
  cin>>a>>ch>>b>>ch1>>c;

  if((ch=='+'&& a+b==c)||(ch=='-'&& a-b==c)||(ch=='*'&& a*b==c)){
    cout<<"Yes";
  } else if(ch=='+'&& a+b==c){
    cout<<a+b<<endl;
  }
  else if(ch=='-'&& a-b==c){
    cout<<a-b<<endl;
  }
  else if(ch=='*'&& a*b!=c){
    cout<<a*b<<endl;
  }


  return 0;
}