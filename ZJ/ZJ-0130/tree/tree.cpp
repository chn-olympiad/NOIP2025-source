#include<bits/stdc++.h>
using namespace std;
#define MAXN 8005
inline void read(int &x){scanf("%d",&x);}
inline void write(int x){printf("%d",x);}
int T,n,m,dep[MAXN],siz[MAXN],hson[MAXN],mxdep[MAXN],val[MAXN],id[MAXN];
vector<int>v[MAXN];
inline void dfs(int x){
	siz[x]=1;
	mxdep[x]=dep[x];
	for(auto i:v[x]){
		dep[i]=dep[x]+1;
		dfs(i);
		if(mxdep[x]<mxdep[i]||(mxdep[x]==mxdep[i]&&siz[hson[x]]<siz[i])){
			mxdep[x]=mxdep[i];
			hson[x]=i;
		}
		siz[x]+=siz[i];
	}
	return;
}
inline void dfs2(int x){
	// write(x),putchar('-');
	if(!hson[x]){
		id[x]=0;
		val[x]=1;
		return;
	}
	dfs2(hson[x]);
	id[x]=id[hson[x]]+1;
	val[x]+=val[hson[x]];
	// cout<<"---";
	for(auto i:v[x]){
		// cout<<i<<"-";
		if(i==hson[x]) continue;
		// cout<<i<<"+ ";
		dfs2(i);
		if(val[i]<siz[i]*dep[x]) id[x]+=siz[i];
		else val[x]+=val[i];
	}
	val[x]+=id[x]+1;
	return;
}
inline void reset(){
	for(int i=0;i<MAXN;i++) v[i].clear();
	memset(dep,0,sizeof(dep));
	memset(siz,0,sizeof(siz));
	memset(hson,0,sizeof(hson));
	memset(mxdep,0,sizeof(mxdep));
	memset(val,0,sizeof(val));
	memset(id,0,sizeof(id));
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(T);
	while(T--){
		reset();
		id[0]=-1;
		read(n),read(m);
		dep[1]=1;
		for(int i=2;i<=n;i++){
			int t;
			read(t);
			v[t].push_back(i);
		}
		dfs(1);
		dfs2(1);
		write(val[1]);
		putchar('\n');
		// for(int i=1;i<=n;i++) write(hson[i]),putchar(' ');
		// putchar('\n');
		// for(int i=1;i<=n;i++) write(id[i]),putchar(' ');
		// putchar('\n');
		// for(int i=1;i<=n;i++) write(val[i]),putchar(' ');
		// putchar('\n');
	}
	return 0;
}
/*
根节点一把抓住子树，顷刻炼化
*/