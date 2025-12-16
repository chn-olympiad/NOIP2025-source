#include <bits/stdc++.h>
using namespace std;
const int mods=998244353;
const int MAXN=1e4+5;
const int INF=2147483647;
int c,t,n,m;
long long dp[MAXN];
long long sum;
long long spe(int x){
	long long v=2,vv=1;
	while(x){
		if(x&1) (vv*=v)%=mods;
		(v*=v)%=mods;
		x>>=1; 
	} 
	return vv;
}
struct Edge{
	int x,w;
}a[MAXN],b[MAXN];
bool cmp(Edge p,Edge q){
	if(double(1.0*p.x/p.w)!=double(1.0*q.x/q.w)) return double(1.0*p.x/p.w)>double(1.0*q.x/q.w);
	return p.x>q.x;
}
void bfs(int k){
	if(k>n){
		for(int i=1;i<=n;i++) b[i]=a[i];
//		cout<<a[i].w<<" ";
//		cout<<"\n";
		sort(b+1,b+n+1,cmp);
		int M=m;
		long long ans=0,zd;
		for(int i=1;i<=n;i++){
			if(M-b[i].w<0) continue;
			if(M==0) break;
			M-=b[i].w,ans+=b[i].x;
		}
//		cout<<ans<<""
		for(int i=1;i<=m;i++) dp[i]=-INF;
		zd=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].w;j--){
				dp[j]=max(dp[j],dp[j-b[i].w]+b[i].x);
				zd=max(zd,dp[j]);
			} 
		}
//		printf("%d %lld\n",ans,zd);
		if(zd==ans) sum++;
		sum%=mods;
		return ;
	}
	a[k].w=1;
	bfs(k+1);
	a[k].w=2;
	bfs(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18){
		while(t--){
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i].x);
			printf("%lld\n",spe(n));	
		}
		return 0;
	}
	//暴力，非正解01背包
	if(c>=1&&c<=5||c==0){
		while(t--){
			sum=0;
			scanf("%d%d",&n,&m);
			for(int i=1;i<=n;i++) scanf("%d",&a[i].x);
			//预处理wi
			bfs(1); 
			printf("%lld\n",sum);
		}
		return 0;
	} 
//	if(c>=6){
//		while(t--){
//			scanf("%d%d",&n,&m);
//			for(int i=1;i<=n;i++){
//				
//			}
//		}
//	}
	return 0;
}
/*
0 1
5 1
62843287 392303206 391963946 382027025 329459919
*/
