#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,a[50005],q,l,r,qz[500005],ans;
signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		qz[i]=qz[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l>>r;
		for(int j=1;j<=n;j++){
			int ma=0;
			for(int ll=max(1ll,j-r+1);ll<=j;ll++){
				for(int rr=ll+l-1;rr<=ll+r-1;rr++){
					ma=max(ma,qz[rr]-qz[ll-1]);
				}
			}
			ans+=ma*j;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

