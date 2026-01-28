#include<iostream>
using namespace std;
int main(){
  long long a;
  cin >> a;
  while(true){
    cout<<a<<" ";
    if(a == 1) break;
    if(a% 2 ==0 ) a/= 2;
    else
        a = 3*a+1;
    
    }
    return 0;
  }