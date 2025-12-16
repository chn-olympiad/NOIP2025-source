#include<cstdio>
#include<iostream>
using namespace std;
int main(){
	freopen(stdin,"candy.in","r");
	freopen(stdout,"candy.out","w");
  int n=1,m,a=0;
  cin>>n>>m;
  int x,y;
  cin>>x>>y;
  for(int i=0;i<=m+10;i++){
	  if(x<=y&&m<x)break;
      else if(y<=x&&m<y)break;
 if(i%2==1){
	 m=m-x;
	 a++;
 }else if(i%2==0){
     m=m-y;
     a++;
}
}
  cout<<a<<endl;
return 0;
}
