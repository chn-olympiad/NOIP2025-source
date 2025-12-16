#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=3007;
ll n,a[N],q,L,R,sum[N];
unsigned ll ans;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		scanf("%lld%lld",&L,&R);
		ans=0;
		for(ll i=1;i<=n;i++){
			ll res=-1145141919;
			for(ll l=1;l<=i;l++){
				for(ll r=max(l+L-1,i);r<=min(n,l+R-1);r++){
					if(r-l+1<L||r-l+1>R)continue;
					res=max(res,sum[r]-sum[l-1]);
				}
			}
			ans^=(unsigned ll)i*res;
		}
		printf("%llu\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
