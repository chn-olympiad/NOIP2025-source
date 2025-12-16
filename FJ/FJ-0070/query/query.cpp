#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;
const int N=5e4+5;
int n;
int q;
ll ans[N],a[N],sum[N];
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	while(q--) {
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++) {
			ans[i]=-1e16;
			for(int j=max(i-l+1,1);j<=min(n-l+1,i+r-1);j++) {
				for(int k=j+l-1;k<=min(j+r-1,n);k++) {
					ans[i]=max(ans[i],sum[j]-sum[k-1]);
				}
			}
		}
		unsigned ll x=0ll;
		for(ll i=1;i<=n;i++) x^=(unsigned ll)(i*ans[i]);
		printf("%llu\n",x);
	}
	return 0;
}
//如果你看到这里了，那我可以告诉你一个惊喜
//爆零了
//懒得写了，拜拜。 
