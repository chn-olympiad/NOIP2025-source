#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define fi first
#define se second
#define For(i,a,b) for(int i=a;i<=b;++i)
#define Rof(i,a,b) for(int i=a;i>=b;--i)
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
using namespace std;
const int N=1e6+5,base=999983,Mod=998244353;
bool SSS;
inline int read(){
	int x=0,f=1;char ch=getchar();
	while(!isdigit(ch)){f=(ch=='-'?-f:f);ch=getchar();}
	while(isdigit(ch)){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
	return x*f;
}
int n,m;
int fa[N];
int dp[365][365][365];
vector<int>q[N];
int siz[N];
int f[8005][8005];
void dfs(int x,int faz){
	siz[x]=1;dp[x][0][1]=0;
	for(auto y:q[x]){
		dfs(y,x);
		For(i,0,siz[x])For(j,0,siz[x]){
			f[i][j]=dp[x][i][j];
			dp[x][i][j]=-1e9;
		}
		Rof(a,siz[x],0){
			Rof(b,siz[x],0)For(c,0,siz[y])For(d,0,siz[y]){
				dp[x][max(a,c)][b+d]=max(dp[x][max(a,c)][b+d],f[a][b]+dp[y][c][d]);
			}
		}
		siz[x]+=siz[y];
	}
	For(i,0,siz[x])For(j,0,siz[x]-i){
		if(j) dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]);
	}
	For(i,0,siz[x])For(j,0,siz[x]) dp[x][i][j]+=i;
}
bool TTT;
signed main(){
//	cerr<<(&TTT-&SSS)/1024/1024<<"Mib"<<endl;
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--){
		memset(dp,-0x3f,sizeof(dp));
		For(i,0,n) q[i].clear();
		n=read();m=read();
		For(i,2,n) fa[i]=read(),q[fa[i]].push_back(i);
		dfs(1,0);
		int ans=0;
		For(i,0,n)For(j,0,n) ans=max(ans,dp[1][i][j]);
		printf("%lld\n",ans);
	}
	
	return 0;
}

