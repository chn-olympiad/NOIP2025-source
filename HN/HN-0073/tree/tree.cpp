#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
#include<string.h>
#include<algorithm>
#include<queue>
#include<set>
#include<unordered_map>
#include<bitset>
#include<random>
#define ci const int
#define ic inline ci
#define iv inline void
#define ll long long
#define ull unsigned ll
//#define int ll
#define gc getchar_unlocked
#define pc putchar
ic re();iv pr(ci x);iv prs(ci x);iv prn(ci x);
ic Max(ci a,ci b){return a>b?a:b;}
ic Min(ci a,ci b){return a<b?a:b;}
iv gma(int&a,ci b){a=Max(a,b);}
iv gmi(int&a,ci b){a=Min(a,b);}
iv swp(int&a,int&b){a^=b^=a^=b;}
#define N 8003
int n,m,fa[N],dep[N],siz[N];
std::vector<int>v[N];
void dfs0(ci u){
	siz[u]=1;
	for(ci&p:v[u])
		dep[p]=dep[u]+1,dfs0(p),
		siz[u]+=siz[p];
}
//id,mex+1,no_used
int dp[121][121][121];
void dfs1(ci u){
	for(ci&p:v[u]){
		dfs1(p);
		for(int j=0;j<=siz[u];++j)
			for(int k=0;k<=siz[u];++k){
				int sum=0xc0c0c0c0;
				for(int i=1;i<=Min(k,siz[p]);++i)
					gma(sum,dp[u][j][k-i]+dp[p][0][i]);
				for(int i=0;i<=Min(j-1,siz[p]);++i)
					gma(sum,dp[u][i][k]+dp[p][j-1][0]);
				for(int i=0;i<=Min(j-1,siz[p]);++i)
					gma(sum,dp[u][j-1][k]+dp[p][i][0]);
				// if(!k)continue;
				// sum=dp[p][j-1][k]+j+1;
				// if(sum<0ll)continue;
				gma(dp[u][j][k],sum+j);
			}
	}
	for(int j=0;j<=siz[u];++j)
		for(int k=0;k<=siz[u];++k)
			for(int i=1;i<=k&&i+j<=siz[u];++i)
				gma(dp[u][j+i][k-i],dp[u][j][k]+i);
}
iv work(){
	n=re(),m=re();
	for(int i=1;i<=n;++i)v[i].clear();
	for(int i=2;i<=n;++i)fa[i]=re();
	if(m==1)return prn(n+1);
	for(int i=2;i<=n;++i)
		v[fa[i]].emplace_back(i);
	dfs0(1);
	if(m==2){
		int mx=0,ans=0;
		for(int i=2;i<=n;++i)
			if(dep[i]==1){
				ci sz=v[i].size()+1;
				gma(mx,sz),ans+=sz+(sz>1);
			}
		ans+=mx+1;
		prn(ans);
		return;
	}
	memset(dp,0xc0,sizeof dp);
	for(int i=1;i<=n;++i)
		if(v[i].empty())
			dp[i][1][0]=1,dp[i][0][1]=0;
		else dp[i][0][0]=0;
	dfs1(1);
	int ans=0;
	for(int i=0;i<=n;++i)
		gma(ans,dp[1][i][0]);
	prn(ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int T=re();T--;)work();
}
void pri(ci x){if(x>9)pri(x/10);pc(x%10^48);}
iv pr(ci x){if(x<0)pc('-'),pri(-x);else pri(x);}
iv prs(ci x){pr(x),pc(32);}
iv prn(ci x){pr(x),pc(10);}
ic re(){
	int x=0;char f=0,c=gc();
	while(c<'0'||c>'9')f|=(c=='-'),c=gc();
	while(c<='9'&&c>='0')x=x*10+(c^48),c=gc();
	return f?-x:x;
}
/*
!noip@Nov29,2025:dream

13,14
*/