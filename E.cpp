#include<iostream>
using namespace std;
int main(){
  int a, b;
  cin>>a>>b;
  
  string s1(b,char('0' + a));
  string s2(a,char('0' + b));
  
  if(s1 <= s2 ){
    cout<< s1 <<endl;
  }else{
    cout<< s2 <<endl;
  }
  return 0;
  
}