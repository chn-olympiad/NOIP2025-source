#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define int long long
const int mod = 998244353;
int n,m,i,j,ans,k,p,c,t,x,y,S,T,a[N];
int vis[N],dp[N];
struct ren{
	int w;
	double v;
	int c,p;
}d[N];
bool cmp(ren x,ren y){
	if(x.v!=y.v) return x.v > y.v;
	else if(x.c!=y.c) return x.c > y.c;
	return x.p < y.p;
}
/*
0 1
2 1
10 11
*/
bool check(){
	for(int i=1;i<=n;i++) d[i]={vis[i],(double)a[i]/(double)vis[i],a[i],i};
	sort(d+1,d+1+n,cmp);
	int res=0,tot=m;
	for(int i=1;i<=n;i++){
		if(tot>=d[i].w) tot-=d[i].w,res+=d[i].c;
	}
	for(i=0;i<=m;i++) dp[i]=0;
	for(i=1;i<=n;i++){
		for(j=m;j>=vis[i];j--) dp[j]=max(dp[j],dp[j-vis[i]]+a[i]);
	}
	return dp[m]==res;
}
void dfs(int k){
	if(k>n){
		if(check()) ans++;
		return;
	}
	vis[k]=1,dfs(k+1);
	vis[k]=2,dfs(k+1);
}
void solve1(){
	dfs(1);
	printf("%lld\n",ans);
}
void solveA(){
	ans=1;
	for(i=1;i<=n;i++) ans=ans*2ll%mod;
	printf("%lld\n",ans);
}
struct s2{
	int a,p;
}g[N];
int mp[1005][1005];
bool cmp2(s2 x,s2 y){
	if(x.a!=y.a) return x.a > y.a;
	return x.p < y.p;
}
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=res*a%mod;
		b>>=1,a=a*a%mod;
	}
	return res;
}
void solve2(){//m=2
	for(i=1;i<=n;i++) g[i]={a[i],i};
	sort(g+1,g+1+n,cmp2);
	for(i=1;i<=n;i++){
		double val=(double)g[i].a/2.0;
		int w=i+1;
		for(j=i+1;j<=n;j++){
			if(val<(double)g[j].a) w=j+1;
			else break;
		}
		//5 3 1 
		if(w-2>=2) continue;
		for(j=1;j<=w-1;j++){
			if(i==j) continue;
			if(g[j].a>=g[i].a) continue;
			int cnt1=0,cnt2=0;
			for(k=w;k<=n;k++){
				if(g[j].a+g[k].a<g[i].a) cnt1++;
				else cnt2++;
			}
			ans=(ans+qpow(2ll,cnt1))%mod;
		}
	}
	int res=1;
	for(i=1;i<=n;i++) res=res*2ll%mod;
	printf("%lld\n",(res-ans+mod)%mod);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++) scanf("%lld",&a[i]);
		ans=0;
		if(n<=10) solve1();
		else if(c==16 || c==18) solveA();
		else solve2();
	}
	return 0;
}
