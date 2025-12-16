#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int Maxn=5e4+10,mod=998244353;

int c,t,n,m,a[Maxn];

ll qpow(ll a,ll b) {
	ll ans=1;
	while(b) {
		if(b&1)ans*=a,ans%=mod;
		b>>=1,a*=a,a%=mod; 
	}
	return ans;
}

int main() {
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	cin>>c>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) {
			cin>>a[i];
		}
		cout<<qpow(2,n)<<endl;
	}
	return 0;
}
