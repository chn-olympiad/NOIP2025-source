#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll n,a[50010],q,L,R,sum[50010],maxs[50010];
unsigned long long ans;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for (ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	printf("111\n");
	scanf("%lld",&q);
	for (int idx=1;idx<=q;idx++){
		scanf("%lld%lld",&L,&R);
		for (ll i=1;i<=n;i++){
			for (ll j=max((ll)1,i-L+1);j<=min(i,n-L+1);j++){
				maxs[i]=max(maxs[i],sum[j+L-1]-sum[j-1]);
			}
			ans^=((unsigned long long)i*(unsigned long long)maxs[i]);
		}
		printf("%ull\n",ans);
	}
	return 0;
}
