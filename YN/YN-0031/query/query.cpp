#include<bits/stdc++.h>
#define lll long long
using namespace std;
lll a[50010];
lll sum[50010];
lll k[50010];
const lll inf=1e9;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	int q;
	scanf("%d",&q);
	while(q--){
		for(int i=1;i<=n;i++) k[i]=-inf;
		int l,r;
		scanf("%d%d",&l,&r);
		for(int len=l;len<=r;len++){
			for(int st=1;st+len-1<=n;st++){
				int ed=st+len-1;
				lll now=sum[ed]-sum[st-1];
				for(int i=st;i<=ed;i++) k[i]=max(k[i],now);
			}
		}
		unsigned long long ans=k[1];;
		for(int i=2;i<=n;i++){
			unsigned long long now=k[i]*i;
			ans^=now;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
