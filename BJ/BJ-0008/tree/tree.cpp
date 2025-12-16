#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
#define uint unsigned
#define pb push_back
#define fi first
#define se second
#define mkp make_pair
#define pii pair<int,int>
#define inf 1000000000
#define infll 1000000000000000000ll
#define F(i,a,b) for(int i=(a),i##end=(b);i<=i##end;++i)
#define dF(i,a,b) for(int i=(a),i##end=(b);i>=i##end;--i)
#define SZ(x) ((int)x.size())
#define all(x) x.begin(),x.end()
using namespace std;
bool ST;
void fre(){
	freopen("tree.in","r",stdin),freopen("tree.out","w",stdout);
}
template<typename T>inline void chkmax(T&x,const T&y){ x=max(x,y); }
template<typename T>inline void chkmin(T&x,const T&y){ x=min(x,y); }
const int maxn=365,mod=998244353;
int n,m,fa[maxn];
vector<int>g[maxn];
int dp[maxn][maxn][maxn],siz[maxn];
int f[maxn][maxn],to[maxn][maxn];
void SOlve_(){
	cin>>n>>m;
	F(i,1,n)g[i].clear();
	F(i,2,n)cin>>fa[i],g[fa[i]].push_back(i);
	memset(dp,0,sizeof dp);
	dF(u,n,1){
		int sum=1,mx=0;
		memset(f,0,sizeof f);
		f[0][1]=0;
		for(int&v:g[u]){
			F(i,0,max(mx,siz[v]))F(j,0,sum+siz[v])to[i][j]=-inf;
			F(i,0,mx)F(j,0,sum)if(f[i][j]>=0)F(x,0,siz[v])F(y,0,siz[v])if(dp[v][x][y]>=0)
				chkmax(to[max(i,x)][j+y],f[i][j]+dp[v][x][y]);
			chkmax(mx,siz[v]),sum+=siz[v];
			F(i,0,max(mx,siz[v]))F(j,0,sum+siz[v])f[i][j]=to[i][j];
		}
		siz[u]=sum;
		F(i,0,sum)F(j,0,sum)dp[u][i][j]=-inf;
		F(i,0,mx)F(j,0,sum)if(f[i][j]>=0){
			F(k,0,j)chkmax(dp[u][i+k][j-k],f[i][j]+i+k);
		}
	}
	int ans=0;
	F(i,0,n)F(j,0,n)chkmax(ans,dp[1][i][j]);
	cout<<ans<<'\n';
}
bool ED;
signed main(){
	fre(),ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int wzq=1;cin>>wzq;
	F(_,1,wzq)SOlve_();
	cerr<<"time used: "<<((double)clock()/CLOCKS_PER_SEC)<<endl;
	cerr<<"memory used: "<<(abs(&ST-&ED)/1024.0/1024.0)<<"MiB\n";
}
// g++ C.cpp -o a -std=c++14 -O2