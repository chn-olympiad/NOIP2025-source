#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int n,m,mi=1e18,qz[N],ans;pair<int,int> a[N];
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (int i=1; i<=n; i++) {
		scanf("%lld%lld",&a[i].first,&a[i].second);
		mi=min(mi,a[i].first+a[i].second);
	}
	sort(a+1,a+n+1);
	for (int i=1; i<=n; i++)
		qz[i]=qz[i-1]+a[i].first;
	for (int i=0; i<=m/mi; i++) {
		int lft=(m-i*mi),sec=i*2;
		auto it=upper_bound(qz+1,qz+n+1,lft);
		sec+=(it-qz-1);
		ans=max(ans,sec);
	}
	printf("%lld",ans);
	return 0;
}
