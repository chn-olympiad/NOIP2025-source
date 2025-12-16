#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8005;
int T,n,m,cnt,h[N],d[N],size[N],f[N][2];
struct node{
	int to,nxt;
}edge[N*2];
void add(int u,int v){
	edge[++cnt].nxt=h[u];
	edge[cnt].to=v;
	h[u]=cnt;
}
void dfs(int u,int fa){
	d[u]=d[fa]+1;
	size[u]=1;
	for(int i=h[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		if(v==fa) continue;
		dfs(v,u);
		size[u]+=size[v];
	}
}
void get(int u,int fa){
	f[u][1]=size[u];
	f[u][0]=1;
	for(int i=h[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		if(v==fa) continue;
		get(v,u);
		f[u][0]+=max(f[v][1],f[v][0]+1);
		f[u][1]+=max(f[v][0],f[v][1]);
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		memset(f,0,sizeof f);
		cnt=0;
		memset(h,0,sizeof h);
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			add(u,i);add(i,u);
		}
		dfs(1,0);
		get(1,0);
		cout<<max(f[1][0],f[1][0])<<'\n';
	}
	return 0;
}

