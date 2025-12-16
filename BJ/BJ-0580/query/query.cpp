#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10,mod=998244353;
typedef long long ll;
ll a[N],sum[N],ans;
int n,q,l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++)sum[i]=sum[i-1]+s[i];
	scanf("%d",&q);
	for(int m=1;m<=q;m++){
		scanf("%d%d",&l,&r);
		
		for(int i=1;i<=n;i++){ll x=LONG_LONG_MIN;
			for(int j=max(i-l,1);j<=i;j++){
				for(int r=j+l-1;r<=j+r-1;r++)x=max(x,sum[r]-sum[j]);
			}
			ans^=(x%mod*j%mod);
		}
		printf("%d\n",ans);ans=0;
	}
	return 0;
}