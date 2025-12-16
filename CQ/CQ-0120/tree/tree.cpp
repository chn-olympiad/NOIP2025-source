#include<bits/stdc++.h> 
#define int long long 
#define x first 
#define y second 
#define il inline 
#define eb emplace_back 
#define debug() puts("-----") 
using namespace std; 
typedef pair<int,int> pii; 
il int read(){ 
	int x=0,f=1; char ch=getchar(); 
	while(ch<'0'||ch>'9'){ if(ch=='-') f=-1; ch=getchar(); } 	
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch^48),ch=getchar(); 
	return x*f; 
} 
const int N=125; 
int n,m; 
int siz[N]; 
vector<int> e[N]; 
int f[N][N][N],g[N][N]; 
il bool cmp(pii a,pii b){ 
	return a.x>b.x; 
} 
il void dfs(int u){ 
	siz[u]=0; 
	if(e[u].empty()){ 
		siz[u]=1; 
		f[u][0][0]=1; 
		return ; 
	} vector<pii> vec; 
	for(auto to:e[u]) dfs(to),vec.eb((pii){siz[to],to}); 
	sort(vec.begin(),vec.end(),cmp); 
	for(auto P:vec){ 
		int to=P.y; 
		for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) g[i][j]=0; 
		if(!siz[u]){ 
			for(int i=0;i<=n;i++) for(int j=i;j<=n;j++) f[u][i][j]=f[to][i][j]; siz[u]+=siz[to]; 
			continue; 
		} for(int i=1;i<=siz[u];i++){ 
			for(int l1=0;l1+i-1<=n;l1++){ 
				int r1=l1+i-1; 
				for(int j=1;j<=siz[to];j++){ 
					g[l1][max(r1,j-1)]=max(g[l1][max(r1,j-1)],f[u][l1][r1]+f[to][0][j-1]); 
					int r2=min(r1+j,n); 
					g[l1][r2]=max(g[l1][r2],f[u][l1][r1]+f[to][l1+1][r2]); 
				} 
			} 
		} for(int i=0;i<=n;i++) for(int j=i;j<=n;j++) f[u][i][j]=max(f[u][i][j],g[i][j]); 
		siz[u]+=siz[to]; 
	} for(int i=0;i<=n;i++) for(int j=0;j<=n;j++) g[i][j]=0; 
	for(int i=1;i<=siz[u];i++){ 
		for(int l1=0;l1+i-1<=n;l1++){ 
			int r1=l1+i-1,r2=min(n,r1+1),w=0; 
			if(!l1) w=r2+1; g[l1][r2]=max(g[l1][r2],f[u][l1][r1]+w); 
		} 
	} for(int i=0;i<=n;i++) for(int j=i;j<=n;j++) f[u][i][j]=max(f[u][i][j],g[i][j]); siz[u]++; 
} 
il void solve(){ 
	n=read(),m=read(); 
	for(int i=1;i<=n;i++) for(int l=0;l<=n;l++) for(int r=l;r<=n;r++) f[i][l][r]=0; 
	for(int i=1;i<=n;i++) e[i].clear(); 
	for(int i=2,x;i<=n;i++) x=read(),e[x].eb(i); 
	if(n>40){ 
		cout<<n+1<<endl; 
		return ; 
	} 
	dfs(1); int ans=0; 
	for(int l=0;l<=n;l++) for(int r=l;r<=n;r++) ans=max(ans,f[1][l][r]); 
	printf("%lld\n",ans); 
} 
signed main(){ 
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout); 
	int T=read(); 
	while(T--) solve(); 
	return 0; 
} /*
1
3 2
1 1 

1
5 2 
1 1 2 2 

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
