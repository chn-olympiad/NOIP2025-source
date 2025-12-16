#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
const int N=8005;
int T,n,m,a[N],mex[N],p[N],dep[N],son[N],cnt[N][N];
vector<int> G[N];
void update(int u,int rt){
	int delta=0,x=u;
	while(x!=rt){
		if(cnt[x][a[u]]==1&&a[u]<mex[x]) delta+=(mex[x]-a[u]);
		x=p[x];
	}
	if(delta<=dep[rt]+1){
		int x=u;
		while(x!=rt){
			--cnt[x][a[u]];
			if(!cnt[x][a[u]]&&a[u]<mex[x]) mex[x]=a[u];
			++cnt[x][mex[rt]];
			x=p[x];
		}
		--cnt[rt][a[u]];
		a[u]=mex[rt],++mex[rt],++cnt[rt][a[u]];
	}
	for(auto v:G[u]) update(v,rt);
}
void dfs(int u){
	son[u]=0;
	for(auto v:G[u]){
		dfs(v);
		if(mex[v]>mex[son[u]]) son[u]=v,mex[u]=mex[v];
		for(int i=0;i<=8000;++i) cnt[u][i]+=cnt[v][i];
	}
	for(auto v:G[u]){
		if(v==son[u]) continue;
		update(v,u);
	}
	a[u]=mex[u],++mex[u],++cnt[u][a[u]];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		memset(cnt,0,sizeof(cnt));
		cin>>n>>m;
		for(int i=2;i<=n;++i){
			cin>>p[i];
			dep[i]=dep[p[i]]+1;
			G[p[i]].emplace_back(i);
		}
		dfs(1);
		int ans=0;
		for(int i=1;i<=n;++i) ans+=mex[i];
		cout<<ans<<endl;
		for(int i=1;i<=n;++i){
			G[i].clear(),G[i].shrink_to_fit();
			mex[i]=a[i]=dep[i]=son[i]=0;
		}
	}
	return 0;
}