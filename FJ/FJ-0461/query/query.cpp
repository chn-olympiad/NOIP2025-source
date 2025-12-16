#include<bits/stdc++.h>
#define N 50010
using namespace std;
typedef unsigned long long ull;
int n,q;
long long a[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;++i) scanf("%lld",&a[i]);
	for(int i=1;i<=n;++i) a[i]+=a[i-1];
	scanf("%d",&q);
	while(q--){
		int l,r; scanf("%d%d",&l,&r);
		ull ans=0;
		for(int i=1;i<=n;++i){
			long long now=-0x3f3f3f3f3f3f3f3f;
			for(int len=l;len<=r;++len){
				for(int l=max(1,i-len+1);l+len-1<=n && l<=i;++l){
					int r=l+len-1;
					now=max(now,a[r]-a[l-1]);
				}
			}
//			cout<<now<<endl;
			ans^=(ull)now*i;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
