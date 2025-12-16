#include<bits/stdc++.h>
using namespace std;

#define int long long 

const int N=2e5;

int n,a[N],q,ans[N];
int sum[N];

signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	while(q--) {
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-1e18;
		for(int i=1;i<=n;i++) {
			for(int j=i+l-1;j<=min(n,i+r-1);j++) {
				int x=sum[j]-sum[i-1];
				for(int k=i;k<=j;k++) {
					ans[k]=max(ans[k],x);
				}
			}
		}
		unsigned int res=1*ans[1];
		for(int i=2;i<=n;i++) {
			res^=(i*ans[i]);
		}
		cout<<res<<'\n';
	}
	return 0;
}