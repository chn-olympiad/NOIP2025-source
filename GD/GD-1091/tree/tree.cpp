#include<iostream>
#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<vector>
#define endl '\n'
using namespace std;
using ll=long long;
const int MAXN=8005;
bool vis[MAXN];
int n,m,p[MAXN],val[MAXN];
vector<int> G[MAXN];
ll ans=0;
void init(){
	for(int i=1;i<=n;i++) G[i].clear();
	memset(vis,false,sizeof(vis));
	memset(val,0,sizeof(val));
	ans=0;
} 
void dfs1(int u){
	bool f=true;
	for(int v:G[u]){
		f=false;
		dfs1(v);
	}vis[u]=f;
}
void dfs2(int u){
	if(vis[u]){
		ans++;
		return ;
	}
	bool f=true;
	for(int v:G[u]) f&=vis[v];
	if(f){
		int cnt=0;
		for(int v:G[u]){
			val[v]=cnt;
			cnt++;
		}
		ans++,ans+=cnt+1;
		val[u]=cnt;return ;
	}
	int mx=0;
	for(int v:G[u]){
		dfs2(v);
		mx=max(mx,val[v]);
	} 
	val[u]=mx+1;
	ans+=val[u]+1;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		G[p[i]].push_back(i);
	}
	dfs1(1);
	dfs2(1);
//	for(int i=1;i<=n;i++) cout<<val[i]<<' ';
	cout<<ans<<endl;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) init(),solve();
	return 0;
}
