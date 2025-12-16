#include<bits/stdc++.h>
//#define int long long
using namespace std;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-f;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0';ch=getchar();}
	return x*f;
}
int buf[1<<10];
inline void print(int x,char ch=' '){
	if(x<0) putchar('-'),x=-x;
	int tot=0;
	do{
		buf[++tot]=x%10;
		x/=10;
	}while(x);
	for(int i=tot;i;i--)
		putchar(buf[i]+'0');
	putchar(ch);
}
const int MAXN=365,inf=1e9;
int T;
int n,m;
vector<int> e[MAXN];
int dp[MAXN][MAXN][MAXN],f[MAXN][MAXN];
int siz[MAXN];
void dfs(int x){
	siz[x]=1;
	for(int i=0;i<=n;i++)
		for(int j=0;j<=n;j++) dp[x][i][j]=-inf;
	dp[x][1][0]=0;

	for(int to:e[x]){
		dfs(to);
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++) f[i][j]=-inf;
		for(int i=0;i<=siz[x];i++){
			for(int j=0;j<=siz[to];j++){
				for(int k=0,mx1=-inf,mx2=-inf;k<=n;k++){
					mx1=max(mx1,dp[x][i][k]);
					mx2=max(mx2,dp[to][j][k]);
					f[i+j][k]=max(f[i+j][k],dp[x][i][k]+mx2);
					f[i+j][k]=max(f[i+j][k],mx1+dp[to][j][k]);
				}
			}
		}
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++) dp[x][i][j]=f[i][j];
		siz[x]+=siz[to];
	}

	for(int i=n;i>=0;i--){
		for(int j=0;j<=n;j++){
			if(i>=1) dp[x][i-1][j+1]=max(dp[x][i-1][j+1],dp[x][i][j]);
			dp[x][i][j]+=j;
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			int x=read();
			e[x].push_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=0;i<=n;i++)
			for(int j=0;j<=n;j++) ans=max(ans,dp[1][i][j]);
		print(ans,'\n');
	}
	return 0;
}