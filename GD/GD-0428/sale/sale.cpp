#include<bits/stdc++.h>
using namespace std;

#define ll long long
const int N=1e5+10,mod=998244353;
ll c,t;
ll n,m;
ll a[N];
ll flag=1,flag2,minn=2147483647;
ll w[N];
ll f[N];

ll quick(ll x,ll p){
	ll base=1;
	while(p){
		if(p&1)base=base*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return base;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i],minn=min(minn,a[i]);
		for(int i=2;i<=n;i++)if(a[i]!=a[i-1])flag=0;
		if(flag||m==2*n-1){
			cout<<quick(2,n)<<endl;
		}
		else if(m==2*n-2){
			sort(a+1,a+1+n);
			if(a[1]==a[2])cout<<quick(2,n)<<endl;
			else if(a[2]>=2*a[1])cout<<quick(2,n)<<endl;
			else cout<<quick(2,n)-1<<endl;
		}
		else{
			sort(a+1,a+1+n);
			cout<<1<<endl;
		}
	}
	return 0;
}
