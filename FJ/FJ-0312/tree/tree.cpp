#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define mk make_pair
const int N = 8005;
const int mod = 998244353;
int T,n,m;
ll read(){
	int x=0,f=1;char c=getchar();
	while(c>'9'||c<'0'){if(c=='-')f=-1;c=getchar();}
	while(c<='9'&&c>='0'){x=(x<<3)+(x<<1)+c-'0';c=getchar();}
	return x*f;
}
int f[N],siz[N],vis[N],dfn[N],top[N],yz[N],son[N],tot,syz[N];
vector<int> G[N];
int ans;
void dfs1(int u,int fa){
	siz[u]=1;
	int maxson = -1;
	for(auto v:G[u]){
		if(v == fa) continue;
		dfs1(v,u);
		siz[u]+=siz[v];
		if(siz[v]>maxson){
			son[u]=v;
			maxson = siz[v];
		}
	}
}
void dfs2(int u,int tp){
	top[u]=tp;
	dfn[u]=++tot;
	if(son[u]){
		dfs2(son[u],tp);
	}
	for(auto v:G[u]){
		if(v==f[u]||v==son[u]) continue;
		dfs2(v,v);
	}
}
void dfs(int u){
//	cout << u << endl;
//	ans += siz[son[u]];
	if(!vis[f[u]]&&yz[u]){
		syz[f[u]]=1;
		vis[f[u]]=1;
		ans ++;
		return;
	}
	for(auto v:G[u]){
		if(v==f[u]) continue;
		dfs(v);
	}
	if(syz[u]&&u!=1) ans += siz[u];
	else ans += siz[son[u]];;
	cout << u << ' ' << (syz[u]?siz[u]:siz[son[u]]) << endl;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T = read();
	while(T--){
		n = read(),m = read();
		ans = 0;
		for(int i = 0 ; i < N ; i ++){
			siz[i]=1;
			vis[i]=0;
			yz[i]=1;
			syz[i]=0;
		}
		yz[1]=0;
		for(int i = 2 ; i <= n ; i ++){
			f[i]=read();
			yz[f[i]]=0;
			siz[f[i]]++;
			G[i].push_back(f[i]);
			G[f[i]].push_back(i);
			yz[f[i]]=0;
		}
		dfs1(1,0);
		dfs2(1,1);
		dfs(1);
		cout << ans << endl;
	}
	return 0;
}

