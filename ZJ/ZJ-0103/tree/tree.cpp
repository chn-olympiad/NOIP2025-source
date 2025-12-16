#include<bits/stdc++.h>
using namespace std;
const int N=8005,M=805;
int f[N][N],t[N][M],n,m,sz[N];
vector<int>p[N];
inline int read(){
	char c=getchar();int x=0;
	while(!isdigit(c))c=getchar();
	while(isdigit(c))x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x;
}
void dfs(int x,int fa){
	sz[x]=1;
	for (auto u:p[x]){
		dfs(u,x);
		sz[x]+=sz[u];
		for (int i=1;i<=m;i++)
			if(!t[u][i])break;
			else t[x][i]+=t[u][i];
	}
	int v=0,g=sz[x],d=m;
	for (int i=1;i<=m;i++)
		if(!t[x][i]){d=i-1;break;}
	t[x][d+1]++;
	for (auto u:p[x])v=max(v,f[u][sz[u]]);
	v+=g;f[x][g]=v;
	int op=0;
	for (int i=d,u;i;i--){
		u=t[x][i]-1+op;op=1;
		while(u--)g--,v=v-1+i,f[x][g]=v;
	}
}
void work(){
	n=read();m=read();
	for (int i=2,x;i<=n;i++)
		x=read(),p[x].push_back(i);
	dfs(1,0);
	int s=0;
	for (int i=1;i<=n;i++)s=max(s,f[1][i]);
	printf("%d\n",s);
	for (int i=1;i<=n;i++)p[i].clear();
	memset(t,0,sizeof(t));
	memset(f,0,sizeof(f));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t=read();
	while(t--)work();
}
