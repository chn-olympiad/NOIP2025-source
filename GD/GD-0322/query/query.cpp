#include<bits/stdc++.h>
#define int long long
#define MAXN 50005
using namespace std;
int n,q,a[MAXN],ans[MAXN];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)scanf("%lld",&a[i]),a[i]+=a[i-1];
	scanf("%lld",&q);
	for(int i=1;i<=q;i++){
		int l,r;scanf("%lld%lld",&l,&r);
		for(int j=1;j<=n;j++)ans[j]=-1e18;
		for(int j=l;j<=r;j++){
			for(int k=1;k+j-1<=n;k++){
				for(int t=k;t<=k+j-1;t++){
					ans[t]=max(ans[t],a[k+j-1]-a[k-1]);
					//cout<<t<<' '<<ans[t]<<"\n";
				}
			}
		}
		unsigned long long tans=0;
		for(int j=1;j<=n;j++)tans^=((unsigned long long)((unsigned long long)ans[j]*j));
		cout<<tans<<"\n";
	}
	return 0;
}

