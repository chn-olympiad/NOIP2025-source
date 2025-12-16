#include<bits/stdc++.h>
#define N 50
using namespace std;
bool Mbe;
basic_string<int> g[N];
int fa[N];
int a[N],dep[N],n;
int f[N][N],cnt[N];
int res=0,ans=0;
int calc(int u){
	for(int i=0;i<n;i++)f[u][i]=cnt[i];
	for(int v:g[u])calc(v);
	cnt[a[u]]++;
	int t=0;while(f[u][t]^cnt[t])++t;
	res+=t;
}
void dfs(int u){
	if(u>n){
		res=0;memset(cnt,0,sizeof(cnt));calc(1);ans=max(ans,res);
//		for(int i=1;i<=n;i++)cerr<<a[i]<<" ";cerr<<"\n";
		return;
	}
	for(int i=0;i<a[fa[u]];i++){
		a[u]=i;//a[0]=n;
		dfs(u+1);
	}
}
void solve(){
	int H=0;
	cin>>n>>H;for(int i=1;i<=n;i++)g[i].clear();
	for(int i=2;i<=n;i++)cin>>fa[i],g[fa[i]]+=i,dep[i]=dep[fa[i]]+1,H=max(H,dep[i]);
	a[0]=n;ans=0;
	dfs(1);cout<<ans<<"\n";
}
bool Med;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T;while(T--)solve();
	return 0;
}
