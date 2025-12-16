#include<bits/stdc++.h>
#define ll long long
#define N 100050
using namespace std;
vector<int>g[N];
int siz[N],son[N];
int zuisheng[N];
void dfs(int u,int fa){
	son[u]=0;
	siz[u]=1;
	int daxiao=g[u].size();
	for(int i=0;i<daxiao;i++){
		int v=g[u][i];
		if(v==fa)continue;
		dfs(v,u);
		siz[u]+=siz[v];
		if(siz[son[u]]<siz[v]){
			son[u]=v;
		}
	}
}
int ans=0;
int daan[N];
int qiu(int u,int fa,int maxnlian,int nowlian){
	maxnlian=max(maxnlian,nowlian);
	if(siz[u]==1){
		if(nowlian==maxnlian){
			daan[u]=1;
			ans++;
			return 0;
		}
		else {
			daan[u]=0;
			return 1;
		}
	}
	ll num=qiu(son[u],u,maxnlian,nowlian+1)+1;
	daan[u]=daan[son[u]];
	int daxiao=g[u].size();
	for(int i=0;i<daxiao;i++){
		int v=g[u][i];
		if(v==fa||v==son[u])continue;
		num+=qiu(v,u,maxnlian,1);
	}
	ans+=daan[u];
	if(nowlian==maxnlian){
		ans+=num;
		daan[u]+=num;
		return 0;
	}
	else {
		return num;
	}
}
void dfs2(int u){
	if(siz[u]>=2){
		int canshu=rand()%(siz[u]-1)+1;
		int nowsiz=1;
		int daxiao=g[u].size();
		for(int i=0;i<daxiao;i++){
			int v=g[u][i];
			dfs2(v);
			if(nowsiz<=canshu&&nowsiz+siz[v]-1>=canshu)son[u]=v;
			nowsiz+=siz[v];
		}
	}
}
void solve(){
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++){
		int fa;scanf("%d",&fa);
		g[fa].push_back(i);
	}
	dfs(1,0);
	ans=0;
	qiu(1,0,1,1);
	int ANS=ans;
	int cishu=10000000/n;
	while(cishu--){
		dfs2(1);
		ans=0;
		qiu(1,0,1,1);
		ANS=max(ANS,ans);
	}
	printf("%d\n",ANS);
	return;
}
int main(){
	srand(time(0));
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--){
		solve();
	}
	return 0;
}
