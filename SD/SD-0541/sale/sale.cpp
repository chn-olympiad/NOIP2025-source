#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,realmax=0,Rmax=0,ans;
int w[5005];
long long a[5005];
float xjb[5005];

long long fastpow(long long a,long long b){
	long long base=a,result=1;
	while(b){
		if(b&1){
			result*=base;
			result%=998244353;
		}
		base*=base;
		base%=998244353;
		b>>=1;
	}
	return result;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=fastpow(2,n);
		cout<<ans<<"\n";
	}
	return 0;
}
