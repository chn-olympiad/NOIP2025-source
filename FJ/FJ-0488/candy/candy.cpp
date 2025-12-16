#include<bits/stdc++.h>
using namespace std;
#define int long long
//const int mod=

int n,m;
int x[100005];
int y[100005];
int mi=1e18,ans;

signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	scanf("%lld%lld",&n,&m);
	for (int i=1; i<=n; i++) scanf("%lld%lld",&x[i],&y[i]);
	for (int i=1; i<=n; i++)
		mi=min(mi,x[i]+y[i]);
	sort(x+1,x+1+n);
	ans=max(ans,m/mi*2);
	for (int i=1,s=0; i<=n; i++) {
		s+=x[i];
		if (s>m) break;
		ans=max(ans,i+(m-s)/mi*2);
	}
	printf("%lld\n",ans);


	return 0;
}

