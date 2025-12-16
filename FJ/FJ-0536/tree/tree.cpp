#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=18,M=1<<18;
int f[N][M],n,m,tmp1[M],g[N][M],tmp2[M];
inline int read(){
	char c=getchar();
	int ans=0,f=1;
	while(c<48||c>57) (c==45?f=-1:1),c=getchar();
	while(c>=48&&c<=57) ans=(ans<<1)+(ans<<3)+(c^48),c=getchar();
	return ans*f;
}
vector<int>a[N];
inline int get(int x){
	for (int i=0;i<n;i++) if ((x>>i)&1);else return i;
	return n; 
}
void dfs(int u,int fa){
	for (int i=0;i<n;i++) g[u][1<<i]=1;
	for (auto v:a[u]) if (v^fa){
		dfs(v,u);
		for (int i=0;i<(1<<n);i++) tmp1[i]=tmp2[i]=0;
		for (int i=0;i<(1<<n);i++) if (g[u][i])
			for (int j=0;j<(1<<n);j++) if (g[v][j])
				tmp1[i|j]=max(tmp1[i|j],f[u][i]+f[v][j]),tmp2[i|j]=1;
		for (int i=0;i<(1<<n);i++) f[u][i]=tmp1[i],g[u][i]=tmp2[i];
	}
	for (int i=0;i<(1<<n);i++) if (g[u][i]) f[u][i]+=get(i);
}
inline void solve(){
	n=read(),m=read();
	for (int i=1;i<=n;i++){
		a[i].clear();
		for (int j=0;j<(1<<n);j++) f[i][j]=g[i][j]=0;
	}
	for (int i=2;i<=n;i++){
		int x=read();a[i].push_back(x),a[x].push_back(i);
	}
	dfs(1,0);
	int ans=0;
	for (int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
	printf("%lld\n",ans);
}
main(){
//	system("fc tree2.ans tree.out");
//	freopen("tree2.in","r",stdin);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) solve();
	return 0;
}
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++
//NOIP 2025 RP++

