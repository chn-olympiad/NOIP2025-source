#include<bits/stdc++.h>
using namespace std;
typedef double db;
typedef long long LL;
const db eps=1e-8;
const int N=20,mod=998244353;
int c,t,n,m;
int a[N],b[N];
LL res;
struct node{
	int v,f,id;
	int c;
}ad[N];
int dp[N][2*N];

bool cmp1(node a,node b){
	if(a.c!=b.c){
		if(a.c<b.c) return 0;
		else return 1;
	}
	else if(a.v!=b.v){
		if(a.v<b.v) return 0;
		else return 1;
	} 
	else return a.id<b.id;
}

void cacl(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++)
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=b[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-b[i]]+a[i]);
		}
	for(int i=1;i<=n;i++){
		ad[i]={a[i],b[i],(b[i]==1? 2:1)*a[i],i};
	}
	sort(ad+1,ad+n+1,cmp1);
	
	int now=m,s=0;
	for(int i=1;i<=n;i++){
		if(now>=ad[i].f){
			s+=ad[i].v;
			now-=ad[i].f;
		}
	}
	if(s==dp[n][m]) res++;
}

void dfs(int u){
	if(u>n){
		cacl();
		return;
	}
	for(int i=0;i<=1;i++){
		b[u]=i;
		dfs(u+1);
	}
}

void solve(){
	res=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%d",&a[i]);
	if(n>300){
		for(int i=1;i<=n;i++) res=res*(LL)2%mod;
	} 
	else dfs(1);
	printf("%lld\n",res);
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) solve();
	return 0;
}
