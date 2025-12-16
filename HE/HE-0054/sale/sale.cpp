#include<bits/stdc++.h>
using namespace std;
const long long MX=10100,INF=0x3f3f3f3f,MO=998244353;
long long n,m;
long long input[MX];
struct node{
	long long v,w,id;
}a[MX];
inline bool cmp(node x,node y){
	if((double)x.v/x.w==(double)y.v/y.w){
		if(x.v==y.v)  return x.id<y.id;
		return x.v<y.v;
	}
	return ((double)x.v/x.w)<((double)y.v/y.w);
}
long long dp[MX],w[MX],v[MX];
void solve(){
	scanf("%lld%lld",&n,&m);
	long long ans=0;
	for(long long i=1;i<=n;i++)  scanf("%lld",&input[i]);
	for(long long o=0;o<(1ll<<n);o++){
		priority_queue<long long>q1,q2;
		for(long long i=0;i<=m+10;i++)  dp[i]=0;
		for(long long i=1;i<=n;i++){
			long long x=(o>>(i-1))&1;
//			printf("%d ",x+1);
			a[i].v=input[i],a[i].w=x+1,a[i].id=i;
			w[i]=x+1,v[i]=a[i].v;
		}
		for(long long i=1;i<=n;i++){
			for(long long j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
		long long maxn=0;
		for(long long i=1;i<=m;i++)  maxn=max(maxn,dp[i]);
//		printf("\n");
		sort(a+1,a+1+n,cmp);
		for(long long i=1;i<=(n>>1);i++)swap(a[i],a[n-i+1]);
//		for(long long i=1;i<=n;i++)  printf("%d ",a[i].id);printf("\n\n");
		long long m_=m,sum=0;
		for(long long i=1;i<=n;i++){
			if(m_-a[i].w>=0){
				m_-=a[i].w;
				sum+=a[i].v;
			}
		}
		if(sum==maxn)  ans++;
	}
	printf("%lld\n",ans);
	
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	long long C,T=1;scanf("%lld%lld",&C,&T);
	while(T--)  solve();
	return 0;
}
