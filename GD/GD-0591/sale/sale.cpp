#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998224353;
ll xp[5010];

ll fpow(int b,int x) {
	ll base=b;
	ll res=1;
	while(x>0) {
		if(x&1) res*=base;
		base*=base;
		base%=mod;
		res%=mod;
		x>>=1;
	}
	return res;
}

ll calc(ll a,ll b) {
	if(a==b) return 1;
	return (xp[a]/xp[a-b])/xp[b];
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t; cin>>c>>t;
	while(t--) {
		int n,m;
		cin>>n>>m;
		//cout<<fpow(2,n)<<endl;
		vector<ll>p(n);
		for(int i=0;i<n;i++) cin>>p[i];
		sort(p.begin(),p.end());
		
		xp[0]=1;
		for(int i=1;i<=5001;i++) {
			xp[i]=xp[i-1]*i;
			xp[i]%=mod;
		}
		
		ll far,tar=m-2;
		ll ans=0;
		for(int i=n-1;i>0;i--) {
			if(n-i-1>tar) break;
			if(p[i]==p[i-1]) continue;
			far=lower_bound(p.begin(),p.end(),p[i-1]*2)-p.begin()-1;
			while(p[far]==p[i-1]*2) far--;
			//cout<<p[i]<<' '<<p[i-1]<<' '<<far<<endl;
			if(far!=i-1) {
				ll cnt=n-i-1;
				if(2*cnt>=tar) {
					ans+=calc(cnt,tar-cnt)*fpow(2,i-1);
					ans%=mod;
				}
			}
		}
		cout<<fpow(2,n)-ans<<endl;
	}
	return 0;
} 
