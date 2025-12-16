#include<bits/stdc++.h>
#define fir first
#define se second
using namespace std;
typedef long long ll;
typedef pair<int,int> PII;
template <typename ty>
inline void read(ty &x) {
	x=0; bool f=0; char c=getchar();
	while(c<'0'||c>'9') {
		if(c=='-') f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9') {
		x=(x<<3)+(x<<1)+(c^48);
		c=getchar();
	}
	if(f) x=-x;
}
template <typename ty,typename ...T>
inline void read(ty &x,T &...te) {
	read(x); read(te...);
}
const int N=8e3+5,M=8e3+5;
int sz[N];
vector<int>ed[N];
int n,m;
namespace Subtask1{
const int N=363;
int f[N][N][N],g[N][N]; 
int sz[N];
int al1[N],al2[N]; 
void solve() {
	memset(f,-0x3f,sizeof(f));
	for(int x=n;x>=1;x--) {
		f[x][0][1]=0; sz[x]=1;
		for(int v:ed[x]) {
			for(int i=0;i<=sz[x]+sz[v];i++) 
				for(int j=0;j<=sz[x]+sz[v];j++) 
					g[i][j]=-0x3f3f3f3f;
			for(int i=0;i<=sz[x];i++) {
				al1[i]=-0x3f3f3f3f;;
				for(int j=0;j<=sz[x];j++) 
					al1[i]=max(al1[i],f[x][j][i]);
			}
			for(int i=0;i<=sz[v];i++) {
				al2[i]=-0x3f3f3f3f;
				for(int j=0;j<=sz[v];j++) 
					al2[i]=max(al2[i],f[v][j][i]);
			}
			for(int i=0;i<=sz[x];i++) 
				for(int j=0;j<=sz[v];j++) 
					for(int k=0;k<=max(sz[x],sz[v]);k++) {
						g[k][i+j]=max(g[k][i+j],f[x][k][i]+al2[j]);
						g[k][i+j]=max(g[k][i+j],al1[i]+f[v][k][j]);
					}
			for(int i=0;i<=sz[x]+sz[v];i++) 
				for(int j=0;j<=sz[x]+sz[v];j++) 
					f[x][i][j]=max(f[x][i][j],g[i][j]);
			sz[x]+=sz[v];
		}
		for(int i=sz[x];i>=0;i--) 
			for(int j=0;j<=sz[x];j++) {
				if(i) f[x][j+1][i-1]=max(f[x][j+1][i-1],f[x][j][i]);
				f[x][j][i]+=j;
			}
	}
	int ans=0;
	for(int i=0;i<=n;i++) 
		ans=max(ans,f[1][i][0]);
	printf("%d\n",ans);
}
}
namespace Subtask2{
int dep[N];
ll ans;
void dfs(int u,int fa) {
	dep[u]=1;
	for(int v:ed[u]) {
		dfs(v,u);
		dep[u]=max(dep[u],dep[v]+1);
	}
	ans+=dep[u];
}
void solve() {
	ans=0;
	dfs(1,-1);
	printf("%lld\n",ans);
}
}
void solve() {
	read(n,m);
	for(int i=1;i<=n;i++) ed[i].clear();
	for(int i=2;i<=n;i++) {
		int f;
		read(f);
		ed[f].push_back(i);
	}
	if(n<=360) Subtask1::solve();
	else Subtask2::solve();
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	read(T);
	while(T--) 
		solve();
	return 0;
}

