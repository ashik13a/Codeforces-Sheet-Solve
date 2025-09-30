#include<iostream>
#include<math.h>
using namespace std;

int main () {

  long long int a, b, c, d, result;
  cin>>a>>b>>c>>d;
  result=((b*log(a))>(d*log(c)));

  if(result>0){
    cout<<"YES";
  }else{
    cout<<"NO";
  }

  return 0;
}