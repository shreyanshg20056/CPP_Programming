#include<iostream>
using namespace std;

int sum(int num){
  int s = 0;
  for(int i=0;i<=num;i++){
    s = s + i;
  }
  return s;
}
int main(){
  int n;
  cout<<"Enter a no.:"<<endl;
  cin>>n;
  int res = sum(n);
  cout<<res<<endl;
  return 0;
}