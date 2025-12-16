#include<bits/stdc++.h>
using namespace std;
long long a,b,c,n,m,t,h,o[10100],tt;
long long chl(long long x,long long y){
	long long f=1;
	while(y){
		if(y&1)
			f=(f*x)%998244353;
		x=(x*x)%998244353;
		y>>=1;
	}
	return f;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
	cin>>h>>tt; 
	for(int ii=1;ii<=tt;ii++){
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a;
		cout<<chl(2,n)<<'\n';	
	}
	return 0;
} 
