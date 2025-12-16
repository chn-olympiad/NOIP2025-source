#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef unsigned long long ULL;
const int N=5e4+10;
int a[N],n,q;
LL sum[N],res[N],ret[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--){
		int l,r;
		scanf("%d%d",&l,&r);
		for(int i=1;i<=n;i++) res[i]=-0x7f7f7f7f;
		for(int len=l;len<=r;len++){
			for(int i=1;i+len-1<=n;i++){
				int j=i+len-1;
				for(int k=i;k<=j;k++){
					res[k]=max(res[k],sum[j]-sum[i-1]);
				}
			}
		}
		LL t=res[1];
		for(int i=2;i<=n;i++){
			t^=(i*res[i]);
		}
		ULL ans=t;
		printf("%llu\n",ans);
	}
	return 0;
}
