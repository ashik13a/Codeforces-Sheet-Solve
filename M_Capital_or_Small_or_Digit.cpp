#include<iostream>
using namespace std;

int main () {

  char letter;
  cin>>letter;

  if(letter>=48 && letter<=57){
    cout<<"IS DIGIT";
  } 
  else if(letter>=65 && letter<=90){
    cout<<"ALPHA"<<endl<<"IS CAPITAL";
  }
  else if(letter>=97 && letter<=112){
    cout<<"ALPHA"<<endl<<"IS SMALL";
  }else{
    cout<<"INVALID INPUT";
  }



  return 0;
}