#include<iostream>
using namespace std;

int fact(int num){
  int f = 1;
  for(int i=12;i<=num;i++){
    f = f * i;
  }
  return f;
}
int main(){
  int res = fact(5);
  cout<<res<<endl;
  return 0;
}