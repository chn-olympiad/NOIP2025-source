#include<bits/stdc++.h>
#define int long long
using namespace std;
using ull=unsigned long long;
const int MAXN=1e5+5;
int n,q,a[MAXN],L,R,sum[MAXN];
const int inf=1e18;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--) {
		cin>>L>>R;
		ull ans=0;
		for(int i=1;i<=n;i++) {
			int tot=-inf;
			for(int r=L;r<=R;r++){
				for(int j=max(1ll,i-r+1ll);j<=i;j++) {
					int rmax=min(n,j+r-1ll);
					if(rmax-j+1ll<L) continue;
					tot=max(tot,sum[rmax]-sum[j-1ll]);
				}
			}
			ull tmp=(ull)(i*tot);
			ans^=tmp;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
