#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
#define int long long
#define ull unsigned long long 
int n,q,a[N];
signed main() { 
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--) {
		int l,r; cin>>l>>r;
		ull ans=0;
		for(int k=1;k<=n;k++) {
			int v=-114514191981010056;
			for(int i=1;i<=k;i++) {
				int sum=0;
				for(int j=i;j<=n;j++) {
					sum+=a[j];
					if(l<=j-i+1&&j-i+1<=r&&i<=k&&k<=j) v=max(v,sum);
				}
			}
			ull d=v;
			ans^=(d*k);
		}
		cout<<ans<<'\n';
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
