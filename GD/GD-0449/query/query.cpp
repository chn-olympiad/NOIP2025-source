#include <bits/stdc++.h>

using namespace std;

#define N (int)(5e4+10)
#define ull unsigned long long
#define ll long long

int n,q;
ll a[N],sum[N];
ll ans[N];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i],ans[i]=-1e18;
	scanf("%d",&q);
	while(q--){
		int l,r;
		ull qwq=0;
		scanf("%d %d",&l,&r);
		for(int len=l;len<=r;++len){
			for(int i=1;i+len-1<=n;++i){
				ll res=sum[i+len-1]-sum[i-1];
				for(int j=i;j<=i+len-1;++j) ans[j]=max(ans[j],res);
			}
		}
		for(int i=1;i<=n;++i){
			qwq^=(i*ans[i]);
			ans[i]=-1e18;
		}
		printf("%llu\n",qwq);
	}
	return 0;
}
