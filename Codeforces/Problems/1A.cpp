#include <iostream>
#include <string>
#include <algorithm>
#include <cmath>
using namespace std;
int main(){
  long long  n,m,a;cin>>n>>m>>a;
///if((n*m>=a*a)
long long r=(n+a-1)/a;

long long  w=(m+a-1)/a;
cout<<r*w<<"\n";
}