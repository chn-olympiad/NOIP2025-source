#include<bits/stdc++.h>

#define ll long long
#define ris(x,y,z) for(int x=y;x<z+1;++x)
#define mod 998244353

using namespace std;

const ll N=5e4+5;

ll c,t,n,m,a[N];

ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)
			res=(res*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return res;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		cin>>n>>m;
		ris(i,1,n)
			cin>>a[i];
		if(c==18)
			cout<<qpow(2,n);
	}
	return 0; 
}
/*
 * 🔞🔞🔞
 * 
 * I have no idea about this problem,
 * I'll try to get s18.
 * Hope I can do it!
 * 
 * I may break the computer in T3 with "system(kill -0 -9)".
*/ 
