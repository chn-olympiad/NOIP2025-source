#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define MAXN 10010
#define inf 0x3f3f3f3f

ll mod=1;
ll n,q,l,r;
ll ans;
ll a[MAXN];
ll sum[MAXN],p[MAXN];

ll query(ll l,ll r){
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		ll maxn=-inf;
		for(int j=l;j<=r;j++){
			for(int k=i-j;k<=i&&k+j<=n;k++){
				maxn=max(maxn,sum[k+j]-sum[k]);
			}
		}
		if(i==1){
			ans=maxn;
			continue;
		}
		ans=(ans^maxn)%mod;
	}
	cout<<ans<<"\n";
}

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	for(int i=1;i<=64;i++){
		mod*=2;
	}
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		memset(sum,0,sizeof(p));
		query(l,r);
	}
	return 0;
}

