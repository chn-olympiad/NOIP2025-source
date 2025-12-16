#include<bits/stdc++.h>
using namespace std;
struct Edge{
	int u,v,nxt;
}a[20005];
int t,n,ct,head[8005],s[8008],ans,m,dep[8008];
bool vis[8005];
void add(int u,int v){
	a[++ct]={u,v,head[u]};
	head[u]=ct;
}
void dfs(int u,int fa){
	int o=0;dep[u]=dep[fa]+1;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].v;
		if(vis[v])dfs(v,u);
		if(vis[v])o=max(o,s[v]);
	}
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].v;
		if(!vis[v]){
			if(!o)ans++;
			o++;
		}
	}o++;
//	cerr<<u<<' '<<s[u]-1<<'\n';
	s[u]=o;ans+=o;
}int col[8005],y[8005],cnt[8008];
void ccx(int u,int d){
	cnt[col[u]]+=d;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].v;
		ccx(v,d);
	}
}
int calc(int u){
	int res=0;
	for(int i=head[u];i;i=a[i].nxt){
		int v=a[i].v;
		res+=calc(v);
	}ccx(u,1);
	for(int i=0;i<=n;i++){
		if(!cnt[i]){res+=i;break;}
	}ccx(u,-1);//cerr<<u<<' '<<res<<'\n';
	return res;
}
void dfs1(int u){
	if(u==n+1){
		// cerr<<ans<<' '<<calc(1)<<'\n';
		// if(calc(1)==5250)cerr<<"______\n";
		return void(ans=max(ans,calc(1)));
	}
	int g=-1;int uu=y[u];
//	for(int i=head[uu];i;i=a[i].nxt){
//		g=max(g,col[a[i].v]);
//	}
	g++;
	for(int i=g;i<n;i++){
		col[uu]=i;dfs1(u+1);
	}
}
void solve(){
	ct=ans=0;memset(head,0,sizeof head);
	memset(vis,0,sizeof vis);
	memset(s,0,sizeof s);
	// memset(dep,0,sizeof dep);
	memset(col,0,sizeof col);
	cin>>n>>m;
	for(int i=2,x;i<=n;i++){
		cin>>x;vis[x]=true;
		add(x,i);
	}dfs(1,0);
	if(m==2){
		cout<<ans<<'\n';
	}else{//ans=0;
		for(int i=1;i<=n;i++)y[i]=i;
		sort(y+1,y+n+1,[](int a,int b){
			return dep[a]>dep[b];
		});dfs1(1);
		cout<<ans<<'\n';
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(nullptr);
	cin>>t;
	while(t--)solve();
}