#include<bits/stdc++.h>
using namespace std;
#define int long long
int T,n,m,nw;
vector<int>e[100001];
struct xx{
	int dep,siz,maxn,son1;
	int son,fa,top,dfn;
}a[1000001];
int f[1000001],g[1000001];
void dfs1(int x,int fa){
	a[x].dep=a[fa].dep+1;
	a[x].siz=1;a[x].fa=fa;
	a[x].maxn=1;
	for(auto y:e[x]){
		if(y==fa)continue;
		dfs1(y,x);
		if(a[a[x].son1].maxn<a[y].maxn||a[a[x].son1].maxn==a[y].maxn&&a[a[x].son1].siz<a[y].siz)a[x].son1=y;
		a[x].maxn=max(a[y].maxn+1,a[x].maxn);
		if(a[y].siz>a[a[x].son].siz)a[x].son=y;
		a[x].siz+=a[y].siz;
	}
}
int cnt;
void dfs2(int x,int top){
	a[x].top=top;
	a[x].dfn=++cnt;
	if(a[x].son)dfs2(a[x].son,top);
	for(auto y:e[x]){
		if(y==a[x].fa||y==a[x].son)continue;
		dfs2(y,y);
	}
}
int lca(int x,int y){
	while(a[x].top!=a[y].top){
		if(a[a[x].top].dep<a[a[y].top].dep)swap(x,y);
		x=a[a[x].top].fa;
	}
	if(a[x].dep>a[y].dep)swap(x,y);
	return x;
}
void dfs(int x,int fa){
	f[x]=1;
	for(auto y:e[x]){
		if(y==fa)continue;
		dfs(y,x);
		f[x]=max(f[y]+1,f[x]);
	}
}
int ans;
int len;
int sch(int x,int lc){
	if(x==lc||f[x]==0)return 0;
	len++;
	return f[x]+sch(a[x].fa,lc);
}
void cg(int x,int lc){
	if(x==lc)return;
	f[x]=0;
	cg(a[x].fa,lc);
	return;
}
void ddfs(int x,int fa){
	int lc=lca(nw,x);
	len=0;
	int del=sch(x,lc);
	if(lc!=x&&lc!=nw)
	if(ans<ans-del+a[lc].dep*len){
		ans=ans-del+a[lc].dep*len;
		cg(x,lc);
	}
//	sort(e[x].begin(),e[x].end(),[&](int x,int y){
//		return a[x].maxn>a[y].maxn||a[x].maxn==a[y].maxn&&a[x].siz>a[y].siz;
//	});
	for(auto y:e[x]){
		if(y==fa)continue;
		ddfs(y,x);
	}
}
void solve(int nww){
	ans=0;
	nw=nww;
	dfs(1,0);
	for(int i=1;i<=n;i++)ans+=f[i];
	ddfs(1,0);
//	for(int x=1;x<=n;x++){
//		if(x==nw)continue;
//		int lc=lca(nw,x);
//		len=0;
//		int del=sch(x,lc);
//		if(ans<ans-del+a[lc].dep*len){
//			ans=ans-del+a[lc].dep*len;
//			cg(x,lc);
//		}
//	}		
	printf("%lld\n",ans);	
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		ans=0;cnt=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		dfs1(1,0);
		dfs2(1,1);
		nw=1;
		for(;a[nw].son1;nw=a[nw].son1);
		solve(nw);
//		nw=8;
//		for(int i=2;i<=n;i++)
//		solve(i);
		for(int i=1;i<=n;i++){
			e[i].resize(0);
			a[i]={0,0,0,0,0,0,0,0};
			f[i]=0;
		}
	}
}
