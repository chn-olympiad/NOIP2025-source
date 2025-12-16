#include<bits/stdc++.h>
#define N 8010
using namespace std;
vector<int>e[N];
int val[N],sz[N],d[N],son[N];
int read() {
	int x=0,f=1;
	char ch=getchar();
	while (ch<'0'||ch>'9') {
		if (ch=='-') f=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9') {
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
void dfs0(int u) {
	sz[u]=1;son[u]=0;
	for(int v:e[u]) {
		d[v]=d[u]+1;
		dfs0(v);
		sz[u]+=sz[v];
		if (sz[son[u]]<sz[v]) son[u]=v;
	}
//	printf("%d:%d\n",u,sz[u]);
	return;
}
int dfs1(int u) {
	if (sz[u]==1) {
//		printf("%d is leaf\n",u);
		val[u]=1;
		return 0;
	}
	int mex=0;
	if (son[u]) {
		mex=dfs1(son[u]);
		val[u]+=val[son[u]];
	}
	for (int v:e[u]) {
		if (v==son[u]) continue;
		if (sz[v]==1) {
			mex++;
			continue;
		}
		dfs1(v);
		val[u]+=val[v];
	}
	val[u]+=mex+2;
//	printf(":%d->%d\n",u,val[u]);
	return mex+1;		//mex is the maximum of this son-tree
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while (t--) {
		int n=read(),m=read();
		for (int i=2;i<=n;i++) {
			int f=read();
			e[f].push_back(i);
		}
		if (m==1) {
			cout<<n+1<<endl;
			continue;
		}
		d[1]=0;
		dfs0(1);
		int sum=dfs1(1);
		cout<<val[1]<<endl;
		for (int i=0;i<n;i++) e[i].clear();
		memset(val,0,sizeof(val));
	}
	return 0;
}
