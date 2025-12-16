#include<bits/stdc++.h>
#define fst ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
#define int long long
#define endl '\n'
#define fi first
#define se second
#define pii pair<int,int>
const int N = 2e5+10 ,inf = 0x3f3f3f3f3f3f3f3f;
using namespace std;
int fa[N],a[N],w[N],T,n,m;
vector<int>t[N];
pii dep[N];
bool vis[N];
bool cmp(pii x,pii y){
	return x.fi>y.fi;
}
void dfs1(int u,int f){
	dep[u].fi=dep[f].fi+1;
	dep[u].se=u;
	for(auto v:t[u]){
		if(v==f) continue;
		dfs1(v,u);
	}
}
void dfs(int u){	
	int f=fa[u];
	for(auto v:t[f]){
		if(w[v]==-1 or v==fa[f]) continue;
		vis[w[v]]=1; 
	}
	for(int i=0;i<=n;i++){
		if(vis[i]==0){
			w[u]=i;
			break;
		}
	}
	for(int i=0;i<=n;i++) vis[i]=0; 
}
void solve(){
	int ans=0;
	cin>>n>>m;
	for(int i=0;i<=n;i++) w[i]=-1,fa[i]=0,dep[i]={0,0};
	for(int i=0;i<=n;i++) t[i].clear(); 
	for(int i=2,x;i<=n;i++){
		cin>>x;
		t[x].push_back(i);
		t[i].push_back(x);
		fa[i]=x;
	}
	dfs1(1,0);
	sort(dep+1,dep+n+1,cmp);
	for(int i=1;i<=n;i++) if(dep[i].fi==m+1) dfs(dep[i].se); 
	for(int i=1;i<=n;i++){
		if(dep[i].fi==m+1) continue;
		int res=-1;
		for(auto v:t[dep[i].se]){
			if(w[v]==-1 or v==fa[dep[i].se]) continue;
			res=max(res,w[v]);
		}
		w[dep[i].se]=res+1;
	}
	for(int i=1;i<=n;i++){
		if(w[i]==0 and t[i].size()==1 and i!=1) ans++;
		else if(t[i].size()!=1 or i==1) ans+=w[i]+1;
	}
//	for(int i=1;i<=n;i++) cout<<w[i]<<' ';
	cout<<ans<<endl;
} 
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	fst

	cin>>T;
	while(T--) solve();
	 
	return 0;
}
//9:52 ¶Á T3 
//11:10 ½áÊø T3 8-16pts 
// !noip@Nov29,2025:dream
