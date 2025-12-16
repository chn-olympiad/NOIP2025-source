#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5e4+7;
int c,t,n,m,a[maxn],w[maxn],mod=998244353;
ll ans;
int dp[maxn];
struct node{
	int a,w;
	double x;
}g[maxn];
bool cmp(node a,node b){
	return a.x>b.x;
}
void dfs(int k,int ww){
	g[k].w=ww;
	if(k==n){
		for(int i=1;i<=m;i++) g[i].x=g[i].a*1.0/g[i].w;
		sort(g+1,g+1+n,cmp);int tx=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=0;j++){
				if(j-g[i].w>=0) dp[j-g[i].w]=max(dp[j-g[i].w],dp[j]+g[i].a);
			}
		}
		dp[0]=max(dp[0],dp[1]);
		for(int i=1;i<=n;i++){
			int mm=m;
			if(mm>g[i].w){
				mm-=g[i].w;
				tx+=g[i].a;
			}
			if(mm=0) break;
		}
		if(tx==dp[0]) ans++;
		ans%=mod;
		return;
	}
	dfs(k+1,1);
	dfs(k+1,2);
}
int main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++) scanf("%d",&g[i].a);
		dfs(1,1);
		dfs(1,2);
		printf("%d\n",ans);
	}
}
