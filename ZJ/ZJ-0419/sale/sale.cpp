#include<bits/stdc++.h>
using namespace std;
long long c,T,n,m,a[50005];
int mi(int p){
	long long ans=1,x=2;
	while(p){
		if(p%2==1)ans*=x;
		p/=2;
		x*=2;
	}
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	for(long long t=1;t<=T;t++){
		cin>>n>>m;
		for(long long i=1;i<=n;i++)cin>>a[i];
		cout<<mi(n)<<endl;
	}
}
