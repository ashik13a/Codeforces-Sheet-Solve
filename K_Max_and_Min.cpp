// #include<iostream>
// using namespace std;

// int main () {
//   int n1, n2, n3;

//   cin>>n1;
//   cin>>n2;
//   cin>>n3;

//   if(n1<n2 && n1<n3){
//     cout<<n1<<" ";
//   } else if(n2<n1 && n2<n3){
//     cout<<n2<<" ";
//   } else{
//     cout<< n3<<" ";
//   }

//   if(n1>n2 && n1>n3){
//     cout<<n1;
//   }else if(n2>n1 && n2>n3){
//     cout<<n2;
//   } else{
//     cout<<n3;
//   }


//   return 0;
// }


#include<iostream>
using namespace std;

int main() {
    int A, B, C;
    int minimum, maximum;
    
    cin >> A >> B >> C;
    
    // Find minimum
    if(A <= B && A <= C) {
        minimum = A;
    } else if(B <= A && B <= C) {
        minimum = B;
    } else {
        minimum = C;
    }
    
    // Find maximum
    if(A >= B && A >= C) {
        maximum = A;
    } else if(B >= A && B >= C) {
        maximum = B;
    } else {
        maximum = C;
    }
    
    cout << minimum << " " << maximum << endl;
    
    return 0;
}