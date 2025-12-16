#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	char ch;
	int ssu=0,x=1;
	ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')x=-1;
		ch=getchar();
	}
	while(ch>='0'&&(ch<='9')){
		ssu=(ssu<<1)+(ssu<<3)+(ch^48);
		ch=getchar();
	}
	return ssu*x;
}
const int mod=998244353;
int n,m,a[505],c,t,zht_love_wjh,amx,b[505],ans,dp[40];
unordered_map<int,int>vis;
struct N{
	int x,w;
}as[505];
inline bool cmp(N a,N b){
	if(a.x*b.w==b.x*a.w)return a.x>b.x;
	return a.x*b.w>b.x*a.w;
}
inline int qkp(int x,int y){
	int ssum=1;
	while(y){
		if(y&1)ssum=ssum*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ssum%mod;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			as[i]={a[i],b[i]};
		}
		sort(as+1,as+1+n,cmp);
		int kas=0,kass=0;
		for(int i=1,km=m;i<=n;i++){
			if(km>=as[i].w){
				kas+=as[i].x;
				km-=as[i].w;
			}
		}
		for(int j=1;j<=m;j++)dp[j]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i];j--){
				dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
			}
		}
		if(kas<dp[m])ans++;
		return ;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
inline void work(){
	n=read();m=read();
	for(int i=1;i<=n;i++){
		a[i]=read();
	}
	ans=0;
	dfs(1);
	printf("%lld\n",qkp(2,n)-ans);
}
signed main(){
	freopen("sale2.in","r",stdin);
	int c,_t;
	c=read();_t=read();
	while(_t--)work();
	return 0;
} 
