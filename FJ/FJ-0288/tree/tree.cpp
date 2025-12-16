#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e4+5,M=1e3+5;
int t,n,m,tot,head[N],son[N],sz[N],dep[N];
ll ans,num[N],dp[M];
struct node{
	int ne,ver;
}g[N];
inline void read(int &x){
	char ch=getchar();x=0;bool flag=0;
	while(ch<'0'||ch>'9'){if(ch=='-')flag=1;ch=getchar();}
	while(ch>='0'&&ch<='9'){x=(x<<1)+(x<<3)+(ch^48);ch=getchar();}
	if(flag)x=-x;
}
inline void add(int u,int v){
	g[++tot].ver=v;
	g[tot].ne=head[u];
	head[u]=tot;
}
void dfs1(int p){
	sz[p]++;int x=0;
	for(int i=head[p];i;i=g[i].ne){
		int y=g[i].ver;
		dfs1(y);
		sz[p]+=sz[y];
		if(num[y]>x){
			son[p]=y;
			x=num[y];
		}
	}
	num[p]=x+sz[p];
}
void dfs2(int p){
	sz[p]++;int x=0;
	for(int i=head[p];i;i=g[i].ne){
		int y=g[i].ver;
		dfs1(y);
		sz[p]+=sz[y];
		if(num[y]>x){
			son[p]=y;
			x=num[y];
		}
	}
	num[p]=x+sz[p];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	read(t);
	while(t--){
		read(n);read(m);
		for(int i=2;i<=n;i++){
			int x;
			read(x);
			add(x,i);
		}
		ans=0;
		dfs1(1);ans=num[1];
		for(int i=1;i<=n-m+1;i++){
			dfs2(1);
		}
	}
	return 0;
}
