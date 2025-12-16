#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll n,a[50005],q,l,r,s[50005];
ll k[3005],ans;
unsigned ll mod=18446744073709551615;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i];
	}
	scanf("%lld",&q);
	while(q--){
		for(int i=1;i<=n;i++) k[i]=-0x7f;
		scanf("%lld%lld",&l,&r);
		for(int i=1;i<=n;i++){
			for(int j=i;j<=min(n,r-l+i);j++){
				for(int l=i;l<=j;l++){
					k[l]=max(k[l],s[j]-s[i-1]);
				}
			}
		}
		ans=k[1]%mod;
		for(int i=2;i<=n;i++){
			ans^=i*k[i]%mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
