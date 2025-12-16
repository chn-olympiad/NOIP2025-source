#include<bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int> 
#define ll long long
using namespace std;
inline int read(){
	int f=1;
	int x=0;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}
const int N=8001;
int f[20][(1<<20)];
int g[1<<20];
int n,m;
vector<int> son[N];
inline void dfs(int x,int fa){
	for(int i=0;i<n;++i) f[x][(1<<i)]=0;
	for(int to:son[x]){
		if(to==fa) continue;
		dfs(to,x);
		for(int S=0;S<(1<<n);++S) g[S]=-1e9;
		for(int S=1;S<(1<<n);++S){
			for(int T=1;T<(1<<n);++T){
				g[S|T]=max(g[S|T],f[x][S]+f[to][T]);
			}
		}
		for(int S=0;S<(1<<n);++S){
			f[x][S]=g[S];
		}
	}
	for(int S=0;S<(1<<n);++S){
		int tmp=0;
		while((S>>tmp)&1) ++tmp;
		f[x][S]+=tmp;
	}
}
inline void solve(){
	n=read(),m=read();
	for(int i=1;i<=n;++i) son[i].clear();
	for(int i=1;i<=n;++i) {
		for(int S=0;S<(1<<n);++S) f[i][S]=-1e9;
	}
	for(int i=2;i<=n;++i){
		int fa;
		fa=read();
		son[fa].emplace_back(i);
	}
	if(m==2){
		
	}
	dfs(1,0);
	int ans=0;
	for(int i=1;i<=(1<<n);++i) ans=max(ans,f[1][i]);
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	T=read();
	while(T--){
		solve();
	}
	return 0;
}
