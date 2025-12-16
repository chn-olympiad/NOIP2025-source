#include<bits/stdc++.h>
using namespace std;
const int N=8010;
vector<int> e[N];
int n,m,w[N],ans,siz[N],d[N],fa[N];

void dfs(int u,int p){
	siz[u]=1;
	int maxn=0;
	for(auto i:e[u]){
		if(i==p) continue;
//		cout<<u<<"->"<<i<<'\n';
		d[i]=d[u]+1;
		dfs(i,u);
		maxn=max(maxn,siz[i]);
		siz[u]+=siz[i];
	}
//	cout<<u<<':'<<siz[u]<<'\n';
	if(d[u]==1&&siz[u]!=1) ans+=siz[u]+1;
	else if(d[u]==1&&siz[u]==1) ans+=1;
	else if(d[u]==0) ans+=maxn+1;
}
void solve2(){
	if(m==1){
		cout<<n+1<<'\n';
		return ;
	}
	dfs(1,0);
	cout<<ans<<'\n';
}

int vis[10];
void cl(){
	for(int i=0;i<=n;i++) vis[i]=0;
}
void calc(int u,int p){
	vis[w[u]]=1;
	for(auto i:e[u]){
		if(i==p) continue;
//		cout<<u<<"->"<<i<<'\n';
		calc(i,u);
	}
}
void check(){
	int res=0;
	for(int i=1;i<=n;i++){
		cl();calc(i,fa[i]);
		for(int j=0;j<=n;j++){
			if(!vis[j]){
				res+=j;break;
//				cout<<j<<'\n';
			}
		}
	}
	ans=max(ans,res);
}
void dfs1(int now){
	if(now==n+1){
		check();
		return ;
	}
	for(int i=0;i<n;i++){
		w[now]=i;
		dfs1(now+1);
	}
}
void solve0(){
	dfs1(1);
	cout<<ans<<'\n';
}

void dfs2(int u,int p){
	siz[u]=1;
	int maxn=0;
	for(auto i:e[u]){
		if(i==p) continue;
		d[i]=d[u]+1;
		dfs2(i,u);
		siz[u]+=siz[i];
		maxn=max(maxn,siz[i]);
	}
	if(d[u]!=m){
		if(d[u]==m-1&&siz[u]==1) ans++;
		else if(d[u]==m-1&&siz[u]!=1) ans+=siz[u]+1;
		else ans+=maxn+1;
	}
}
void solve3(){
	dfs2(1,0);
	cout<<ans<<'\n';
} 
void solve(){
	cin>>n>>m;
	ans=0,d[1]=0,fa[1]=0;
	for(int i=1;i<=n;i++) e[i].clear();
	for(int i=2;i<=n;i++){
		int p;cin>>p;
		e[i].push_back(p);
		e[p].push_back(i);
		fa[i]=p;
	}
	if(n<=13) solve0();
	else if(m<=2) solve2();
	else solve3();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T;
	while(T--) solve();
	return 0;
}
