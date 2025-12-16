#include<bits/stdc++.h>
#define endl '\n'
#define int long long
#define fi first
#define se second
#define pb push_back
#define mem(x,v) memset(x,v,sizeof x)
using namespace std;
const int N = 20;

int T,n,m,val[N],t[N][N];
vector <int> g[N];

int res,ans;
void calc(int u){
	for(int v:g[u]){
		calc(v);
		for(int i=0;i<=n;i++)t[u][i]+=t[v][i];
	}
	t[u][val[u]]++;
	for(int i=0;i<=20;i++)if(!t[u][i]){res+=i;break;}
}
void dfs(int stp){
	if(stp>n){
		for(int i=0;i<=n;i++)for(int j=0;j<=n;j++)t[i][j]=0;
		res=0,calc(1),ans=max(ans,res);return;
	}
	for(int i=0;i<n;i++)val[stp]=i,dfs(stp+1),val[stp]=0;
}
void solve(){
	cin>>n>>m;
	if(n<=7){
		ans=0;
		for(int i=1;i<=n;i++)g[i].clear();
		for(int i=2,x;i<=n;i++)cin>>x,g[x].pb(i);
		dfs(1),cout<<ans<<endl;;
	}
}
//11:52 8pts
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	for(cin>>T;T--;)solve();return 0;
} 
