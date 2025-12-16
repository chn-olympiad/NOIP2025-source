#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
const int N=5e4+5;
int n,q,l,r,ans;
int a[N],qs[N];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%llu",&n);
	for(int i=1; i<=n; i++) scanf("%llu",&a[i]);
	for(int i=1; i<=n; i++) qs[i]=qs[i-1]+a[i];
	scanf("%llu",&q);
	while(q--){
		scanf("%llu%llu",&l,&r);
		int Maxn=-1e18;
		ans=0;
		for(int p=1; p<=n; p++){
			for(int len=l; len<=r; len++){
				for(int i=1; i+len-1<=n; i++){
					int j=i+len-1;
					if(!(i>=l && i<=r)) continue;
					Maxn=max(Maxn,qs[j]-qs[i-1]);
				}
			}
			ans+=(p*Maxn);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
