#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll long long
#define pii pair<int,int>
#define fr first
#define sc second
#define gtc getchar
#define ptc putchar
#define pb push_back
ll read(){
	ll x=0,f=1; char ch=gtc();
	while(ch<'0'||ch>'9') { if(ch=='-') f=-1; ch=gtc();}
	while(ch>='0'&&ch<='9'){x=x*10+ch-'0',ch=gtc();}
	return x*f;
}
void write(ll x){
	if(x<0) ptc('-'),x=-x;
	if(x>9) write(x/10);
	ptc(x%10+'0');
}
inline void printsp(ll x){write(x),ptc(' ');}
inline void println(ll x){write(x),ptc('\n');}
const int maxn=8000+5,maxm=800+5,inf=1e18;
int n,m,fa[maxn],dep[maxn],siz[maxn],dp[maxn][maxm],f[maxn][maxm];
vector<int> g[maxn];

void dfs(int nd){
	dep[nd]=1,siz[nd]=1;
	for(auto u:g[nd]){
		dfs(u);
		siz[nd]+=siz[u];
		dep[nd]=max(dep[nd],dep[u]+1);
	}
	f[nd][0]=0,f[nd][1]=1,dp[nd][0]=0; 
	for(auto u:g[nd]){
		vector<int> old(siz[nd]+5);
//		old[0]=0;
		for(int i=siz[nd];i>=0;i--){
			old[i]=dp[nd][i];
			int mx=-1;
			for(int j=0;j<=i;j++)
				mx=max({mx,dp[nd][i]+f[u][j],dp[nd][max(i-siz[u],0LL)]});
			dp[nd][i]=mx;
		}
		for(int i=1;i<=siz[nd];i++){
			for(int j=0;j<=i;j++){
				f[nd][i]=max(f[nd][i],old[i-j]+f[u][j]+i);
			}
		}
	}
}

void init(){
	for(int i=1;i<=n+2;i++){
		for(int j=0;j<=m+2;j++)
			f[i][j]=dp[i][j]=-inf;
		dep[i]=0;		
	}
}
void solve(){
	n=read(),m=read();
	init();
	for(int i=2;i<=n;i++)
		fa[i]=read(),g[fa[i]].pb(i);
	dfs(1);
	int ans=0;
	for(int i=0;i<=m+2;i++)
		ans=max(ans,f[1][i]);
//	cout<<"\n";
	println(ans);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) solve();
	return 0;
}
