#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5;
ll n,q,a[N+5],x[N+5];

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>n;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	while(q--){
		int L,R;cin>>L>>R;
		for(int i=1;i<=n;++i) x[i]=-(1ll<<60);
		for(int i=1;i<=n-L+1;++i){
			ll ma=-(1ll<<60);
			int j;
			for(j=min((int)n,i+R-1);j>=i+L-1;--j){
				ll s=a[j]-a[i-1];
				ma=max(ma,s);
				x[j]=max(x[j],ma);
			}
			for(;j>=i;--j) x[j]=max(x[j],ma);
		}
		unsigned long long ans=0;
		for(int i=1;i<=n;++i) ans^=1ull*i*x[i];
		cout<<ans<<'\n';
	}
}
