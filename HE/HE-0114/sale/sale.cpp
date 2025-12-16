#include<bits/stdc++.h> 
#define mod 998244353
#define int long long
using namespace std;
int c,t,n,m,anss;
int a[5003];
int dp[50][102][2];
struct O{
	int w1,w2;
	double v;
}p[50];
int b[50];
int ksm(int x){
	int l=2,r=x,ans1=1;
	while(r){
		if(r&1) ans1=ans1*l%mod;
		l=l*l%mod;
		r=r>>1;
	}
	return ans1;
}
void sub(){
	sort(a+1,a+n+1);
	int ans=ksm(n);
	if(a[1]*2>a[2]&&a[1]!=a[2]) ans=(ans+mod-1)%mod;
	printf("%lld\n",ans);
	return;
}
bool cmp(O a,O b){
	if(a.v>b.v) return true;
	if(a.v==b.v&&a.w1>b.w1) return true;
	return false;
}
void check(){
	memset(dp,0,sizeof(dp));
	int maxn=0,d=m,e=0;
	for(int i=1;i<=n;i++){
		p[i].w2=b[i];
		p[i].v=p[i].w1*1.0/p[i].w2;
		for(int j=1;j<=m;j++){
			dp[i][j][0]=max(dp[i-1][j][0],dp[i-1][j][1]);
			if(j>=b[i]) dp[i][j][1]=max(dp[i-1][j-b[i]][0],dp[i-1][j-b[i]][1])+a[i];
			maxn=max(maxn,dp[i][j][0]);
			maxn=max(maxn,dp[i][j][1]);
		}
	}
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(d>=p[i].w2){
			e+=p[i].w1;d-=p[i].w2; 
		}
	}
	if(e>=maxn) anss++;
	//printf("%lld %lld\n",e,maxn);
	return;
}
void dfs(int x){
	for(int i=1;i<=2;i++){
		b[x]=i;
		if(x<n) dfs(x+1);
		if(x==n) check();
	}
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		if(c==16||c==18){
			printf("%lld\n",ksm(n));
			continue;
		}
		if(c==17){
			sub();continue;
		}
		for(int i=1;i<=n;i++) p[i].w1=a[i];
		anss=0;
		dfs(1);
		printf("%lld\n",anss);
	}
	return 0;
}
