#include<iostream>
using namespace std;

int main () {

  float n;
  cin>>n;

  int intPart= (int)n;
  float decimalPart= n- intPart;

  if(decimalPart==0){
    cout <<"int " <<intPart<< endl;

  } else{
    cout<< "float " <<intPart<<" "<< decimalPart<<endl;
  }

  return 0;
}