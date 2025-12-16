#include<bits/stdc++.h>
using namespace std;
typedef long long int LL;
typedef unsigned long long int ULL;

LL L,R,maxn;
LL q,n;
ULL ans = 0;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>n;
	vector<LL> a(n+1,0),pre(n+1,0);
	for(LL i=1;i<=n;i++){
		cin>>a[i];
		pre[i] = pre[i-1]+a[i];
	}
	
	cin>>q;
	while(q--){
		ans = 0;
		cin>>L>>R;
		for(LL i=1;i<=n;i++){
			maxn = -LLONG_MAX;
			for(LL len=L;len<=R;len++){
				for(LL l=max(1ll, i-len+1);l<=min(n-len+1, i+len-1);l++){
					maxn = max(maxn, pre[l+len-1] - pre[l-1]);
				}
			}
			ans = ans ^ k;
			ULL k = i * maxn;
//			cout<<"maxn = "<<maxn<<'\n';
//			cout<<"k = "<<k<<'\n';
//			cout<<"ans = "<<ans<<'\n';
		}
		cout<<ans<<'\n';
	}
	return 0;
}
