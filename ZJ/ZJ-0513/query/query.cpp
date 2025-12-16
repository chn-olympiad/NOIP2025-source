#include<bits/stdc++.h>
using namespace std;
long long a[50005];
long long sum[50005];
int n,q;
int L,R;
long long maxn[50005];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i)scanf("%lld",&a[i]);
	sum[0]=0;
	for(int i=1;i<=n;++i)sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		scanf("%d%d",&L,&R);
		for(int i=0;i<=n;++i)maxn[i]=-INT_MAX;
		for(int i=1;i<=n-L+1;++i)
			for(int j=i+L-1;j<i+R;++j){
				for(int k=i;k<=j;++k)
					maxn[k]=max(maxn[k],sum[j]-sum[i-1]);
			}
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){
			unsigned long long t=maxn[i];
			ans^=(unsigned long long)((unsigned long long)i*t);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
