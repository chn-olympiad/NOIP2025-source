#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
int a[N];
long long sum[N]; 
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)
	sum[i]=sum[i-1]+a[i];
	int q;
	scanf("%d",&q);
	while(q--){
		int L,R;
		scanf("%d%d",&L,&R);
		unsigned long long ans=0;
		for(int i=1;i<=n;++i){//包含的位置 
			long long maxn=-LLONG_MAX;
			for(int len=L;len<=R;++len){
				for(int j=max(1,i-len+1);j<=i;++j){//当前区间开始的位置 
					maxn=max(maxn,sum[j+len-1]-sum[j-1]);
				}
			}
			long long now=maxn*i;
			unsigned long long tttttt=0;
			if(now<0){
				tttttt=now+(1ll<<63)+(1ll<<63);
//				now+=1ll<<63;
//				now+=1ll<<63;
			}
			else
			tttttt=now;
			ans^=tttttt;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
