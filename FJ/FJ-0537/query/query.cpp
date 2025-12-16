#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
int n;
const ll MOD=18446744073709551616;
const int N=5e4+5;
ll a[N];
ll sum[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int q;
	cin>>n;
	for(int i=1; i<=n; i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		ll res=0;
		int L,R;
		cin>>L>>R;
		for(int i=1; i<=n; i++) {
			ll ans=0;
			for(int len=L; len<=R; len++) {
				for(int l=max(0,i+1-len); l<=min(n,len+i-1); l++) {
					int r=l+len-1;
					ans=max(ans,sum[r]-sum[l-1]);
				}
			}
			if(i==1) {
				res=i*ans;
				if(res>=MOD)res-=MOD;
				if(res<0)res+=MOD;
			} else {
				ll num=i*ans;
				if(num>=MOD)num-=MOD;
				if(num<0)num+=MOD;
				res^=num;
			}
		}
		cout<<res<<endl;
	}
	return 0;
}
