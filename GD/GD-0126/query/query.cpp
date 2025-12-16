#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const ll N=50004;
ll n,a[N],sum[N],ans[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
	ll q;
	scanf("%lld",&q);
	while(q--){
		ll l,r;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++)
		ans[i]=-1e18;
		for(int i=1;i<=n;i++){
			if(i+l-1>n)continue;
			ll maxn=-1e18;
			for(int j=min(n,i+r-1);j>=i+l-1;j--){
				maxn=max(maxn,sum[j]-sum[i-1]);
				ans[j]=max(ans[j],maxn);
			}
			for(int j=i;j<=i+l-1;j++)
			ans[j]=max(ans[j],maxn);
		}
		ull pr=0;
		for(int i=1;i<=n;i++){
			ull t=i;
			t=t*(ull)ans[i];
			pr^=t;
		}
		printf("%llu\n",pr);
	}
	return 0;
}
