#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>

using namespace std;

inline int Rd(){
	int x=0,f=1; int c=getchar();
	while (c<'0' || c>'9'){
		if (c=='-') f=-1;
		c=getchar();
	}
	while (c>='0'&&c<='9'){
		x=(x<<1)+(x<<3)+(c^'0');
		c=getchar();
	}
	return x*f;
}


struct edge{
	int v,nxt;
}e[8003];
int hd[8003],tot;
inline void add_edge(int u,int v){
	e[++tot]=(edge){v,hd[u]};
	hd[u]=tot;
}

int T,n,m,ans;
int a[8003],dp[8003];

void dfs(int u){
	dp[u]=(1<<(a[u]));
	for (int i=hd[u];i;i=e[i].nxt){
		int v=e[i].v;
		dfs(v);
		dp[u]|=dp[v];
	}
}
inline void check(){
	int res=0;
	for (int i=0;i<=n;i++){
		dp[i]=0;
	}
	dfs(1);
	for (int i=1;i<=n;i++){
		for (int j=0;j<=n;j++){
			if (!((1<<j)&dp[i])){
				res+=j;
				break;
			}
		}
	}
	ans=max(ans,res);
	return;
}
void dfs2(int nw){
	if (nw==n+1){
		check();
		return;
	}
	for (int i=0;i<=n-1;i++){
		a[nw]=i;
		dfs2(nw+1);
	}
}


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=Rd();
	while (T--){
		memset(hd,0,sizeof(hd)); tot=0; ans=0;
		n=Rd();m=Rd();
		for (int i=2;i<=n;i++){
			int u=Rd();
			add_edge(u,i);
		}
		dfs2(1);
		printf("%d\n",ans);
	}
	return 0;
}
