#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=20;
int T,n,m,fa[N],siz[N],f[N][1<<N];
int ma[N],D[1<<N],ans;
bool vis[N][1<<N],vi[1<<N];
vector<int> son[N];
void dfs(int now) {
	siz[now]=1;
	for(int i=0;i<son[now].size();i++) {
		dfs(son[now][i]);
		siz[now]+=siz[son[now][i]];
	}
	vis[now][0]=1;
	for(int i=0;i<son[now].size();i++) {
		int to=son[now][i];
		for(int j=0;j<(1<<n);j++) D[j]=f[now][j];
		for(int j=0;j<(1<<n);j++) {
			if(!vis[now][j]) continue ;
			for(int k=0;k<(1<<n);k++) {
				if(!vis[to][k]) continue ;
				D[j|k]=max(D[j|k],f[now][j]+f[to][k]);
				vi[j|k]=1;
			}
		}
		for(int j=0;j<(1<<n);j++) if(vi[j]) {
			f[now][j]=max(f[now][j],D[j]);
			vis[now][j]=1;
			vi[j]=0;
		}
	}
	for(int j=0;j<(1<<n);j++) if(vis[now][j]) {
		D[j]=f[now][j];
		vi[j]=1;
		vis[now][j]=0;
		f[now][j]=0;
	}
	for(int j=0;j<(1<<n);j++) if(vi[j]) {
		f[now][j|(1<<(ma[j]+1))]=max(f[now][j|(1<<(ma[j]+1))],D[j]+ma[j]+2);
		vis[now][j|(1<<(ma[j]+1))]=1;
	}
	memset(vi,0,sizeof vi);
	memset(D,0,sizeof D);
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	memset(ma,-1,sizeof ma);
	for(int i=0;i<(1<<N);i++) {
		for(int j=0;j<N;j++) {
			if(!((i>>j)&1)) break ;
			ma[i]=j;
		}
	}
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) son[i].clear();
		for(int i=2;i<=n;i++) {
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
		memset(f,0,sizeof f);
		memset(D,0,sizeof D);
		memset(vis,0,sizeof vis);
		memset(vi,0,sizeof vi);
		dfs(1);
		ans=0;
		for(int i=0;i<(1<<n);i++) ans=max(ans,f[1][i]);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
12:09 冲T2未果，看来是爆炸了，紧急开始打暴力 
*/
