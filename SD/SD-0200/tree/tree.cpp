#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e3+5,M=8e3+5; 
int T,n,m,tot,tot2,ans,res;
int head[N],dep[M],fa[N],f[N],t[N][N],h[M],cnt[N];
struct Edge{
	int nxt,to;
}edge[N],e[M];
void add(int x,int y){
	edge[++tot]={head[x],y};
	head[x]=tot;
}
void add2(int x,int y){
	e[++tot2]={h[x],y};
	h[x]=tot2;
}
void dfs(int x){
	t[x][f[x]]++;
	for(int i=head[x];i;i=edge[i].nxt){
		int xx=edge[i].to;
		dfs(xx);
		for(int j=0;j<=n-1;j++) t[x][j]+=t[xx][j];
	}
	int j=0;
	for(;j<=n;j++)
		if(t[x][j]==0) break;
	res=res+j;
}
void dfs2(int x){
	if(x==n+1){
		res=0;
		for(int i=1;i<=n;i++)
			for(int j=0;j<=n-1;j++) t[i][j]=0;
		dfs(1);
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n-1;i++){
		f[x]=i;
		dfs2(x+1);
	}
}
void dfs3(int x,int fa){
	dep[x]=dep[fa]+1;
	for(int i=h[x];i;i=e[i].nxt){
		int xx=e[i].to;
		dfs3(xx,fa);
	}
}
void solve2(){
	tot2=0;
	for(int i=1;i<=n;i++) h[i]=0;
	for(int i=2,x;i<=n;i++){
		cin>>x;
		add2(x,i);
	}
	dfs3(1,0);
	for(int i=1;i<=n;i++)
		cnt[dep[i]]++;
	if(m==2){
		cout<<4+cnt[1]*2+cnt[2]<<'\n';
	}
	if(m==1){
		cout<<2+cnt[1]<<'\n';
	}
	if(m==0){
		cout<<1<<'\n';
	}
	for(int i=0;i<=3;i++) cnt[i]=0;
}
void solve(){
	cin>>n>>m;
	if(n>=20){
		solve2();
		return;
	}
	tot=0;
	for(int i=1;i<=n;i++) head[i]=0;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		add(fa[i],i);
	}
	dfs2(1);
	cout<<ans<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	while(T--) solve();
	return 0;
}
