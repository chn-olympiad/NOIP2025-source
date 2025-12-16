/*
假完了啊,应该是单干和一块干取max 
所以说先树D求出来从每个点开始单干的值,然后和一块干取max
但其实没必要,直接树形DP就做完了 
*/
#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int read() {
	int x;scanf("%d",&x);return x;
}
struct {
	int y,nxt;
}e[N<<1];
int len,Link[N];
void add(int x,int y) {
	e[++len]={y,Link[x]};
	Link[x]=len;
}
int val[N],siz[N],dep[N],fa[N],son[N];
int f[N];
vector<int>o[N];
void dfs(int x,int fa) {
	::fa[x]=fa;
	dep[x]=dep[fa]+1;
	siz[x]=1;
	for(int i=Link[x];i;i=e[i].nxt) {
		int y=e[i].y;
		if(y==fa) continue ;
		dfs(y,x);
		o[x].push_back(y);
		siz[x]+=siz[y];
		if(siz[y]>siz[son[x]]) son[x]=y;
	}
}
int ans=0;
void dfs2(int x,int fa) {
	if(!fa) {
		for(int i=Link[x];i;i=e[i].nxt) {
			int y=e[i].y;
			ans+=siz[y];
			if(y==son[x]) {
				ans++;continue;
			}
			dfs2(y,x);
		}
	}
	for(int i=Link[x];i;i=e[i].nxt) {
		int y=e[i].y;
		if(y==fa||y!=son[x]) continue ;
		ans+=siz[y];
		dfs2(y,x);
	}
}
bool cmp(int x,int y) {
	return f[x]>f[y];
}
int k[N];
void dfs3(int x,int fa) {
	for(int i=Link[x];i;i=e[i].nxt) {
		int y=e[i].y;
		if(y==fa) continue ;
		dfs3(y,x);
	}
	sort(o[x].begin(),o[x].end(),cmp);
	int sum=0;
	for(auto y:o[x]) sum+=f[y];
	for(auto y:o[x]) {
//		f[x]+=f[y];
		if(f[y]>sum-f[y]+siz[x]*(dep[x]-1)) f[x]+=f[y],siz[x]-=siz[y],k[y]=1,sum-=f[y];
		else {
			f[x]+=siz[x];
//			for(auto 
			break;
		}
	}
}
void dfs4(int x,int fa) {
	for(auto y:o[x]) {
		ans+=f[y];
		if(!k[y]) dfs4(y,x);
	}
}
void work() {
	int n=read(),m=read();
	for(int i=2;i<=n;i++) {
		int p=read();
		add(i,p),add(p,i);
	}
	dfs(1,0);
	dfs2(1,0);
//	dfs3(1,0);
//	dfs4(1,0);
//	for(int i=1;i<=n;i++) cerr<<f[i]<<" ";
//	ans=f[1];
//	for(int i=1;i<=n;i++) cerr<<k[i]<<' ';
//	for(int i=1;i<=n;i++) ans+=f[i];
	printf("%d\n",ans);
	len=0,ans=0;
	for(int i=1;i<=n;i++) k[i]=f[i]=val[i]=Link[i]=siz[i]=son[i]=0,o[i].clear();
	for(int i=1;i<=n*2;i++) e[i]={0,0};
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int t=read();t;t--) work();
	return 0;
}
