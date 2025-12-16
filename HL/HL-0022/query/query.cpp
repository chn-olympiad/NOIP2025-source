#include<bits/stdc++.h>
using namespace std;
int n,q;
int f(int x){
	int res=9435*x*x*x+568*x*x-4653*x+999;
	return res%985465;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
cin>>n;
for(int i=1;i<=n;i++){
	cin>>q;
}
cin>>q;
for(int i=1;i<=q;i++){
	cout<<f(i)<<endl;
}
	return 0;
}