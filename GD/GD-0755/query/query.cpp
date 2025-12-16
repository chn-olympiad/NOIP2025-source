#include <cstdio>
#include <algorithm>
#include <map>

typedef unsigned long long ull;
typedef long long ll;

const int N=5e4+10;
const int M=1024+10;
const int W=16+5;
const ll inf=1e18;

int n,q;
int a[N];
ll sum[N];

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	scanf("%d",&q);
	for(int k=1;k<=q;k++) {
		int l=0,r=0;scanf("%d%d",&l,&r);
		ull ans=0;
		for(int j=1;j<=n;j++) {
			ll res=-inf;
			for(int len=l;len<=r;len++) {
				for(int i=std::max(1,j-len+1);i<=j;i++) {
					if(i+len-1>n) break;
//					printf("%d %d %llu\n",i,i+len-1,sum[i+len-1]-sum[i-1]);
					res=std::max(res,sum[i+len-1]-sum[i-1]);
				}
			}
			ans^=(ull)(res*j);
//			printf("res=%lld\n",res);
		}
		printf("%llu\n",ans);
	}
	return 0;
}
