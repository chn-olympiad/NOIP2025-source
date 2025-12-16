#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+86;
const int mod=998244353;
struct node{
	int to,nt;
}e[N<<2];
int cnt=0,head[N],son[N];
void add(int f,int t){
	e[++cnt].to=t;
	e[cnt].nt=head[f];
	head[f]=cnt;
	
	return;
}
int d[N],sum[N];
void dfs1(int u,int fa){
	sum[u]+=1; d[u]=d[fa]+1;
	for(int i=head[u];i;i=e[i].nt){
		int v=e[i].to;
		dfs1(v,u);
		if(sum[v]>sum[son[u]]) son[u]=v;
		sum[u]+=sum[v];
	}
	return ;
}
int ans=0;
void dfs2(int u,int fa){
	ans+=sum[u];
	for(int i=head[u];i;i=e[i].nt){
		int v=e[i].to;
		if(son[u]==v){
			dfs2(v,u);
		}
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T; cin>>T;
	while(T--){
		for(int i=cnt;i>=0;--i){
			e[i].nt=0; e[i].to=0;
		}
		cnt=0; ans=0;
		int n,m; cin>>n>>m;
		for(int i=1;i<=n;++i){
			head[i]=0; sum[i]=0; d[i]=0; son[i]=0; 
			
		}
		for(int i=2;i<=n;++i){
			int u; cin>>u;
			add(u,i);
		}
		dfs1(1,0);
		dfs2(1,0);
		cout<<ans<<endl;
	}
	return 0;
} 

