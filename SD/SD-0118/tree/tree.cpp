#include<bits/stdc++.h>
using namespace std;
using ll=long long;
#define pb emplace_back
namespace lkwbian{
const int N=15;
int T,n,m;
vector<int>vc[N];
int in[N],out[N],tot=0;
void dfs(int x){
	in[x]=++tot;
	for(int e:vc[x])dfs(e);
	out[x]=tot;
}
int val[N];
int ans;
bool vis[N];
void bf(int i){
	if(i==n+1){
		int now=0;
		for(int i=1;i<=n;i++){
			for(int j=in[i];j<=out[i];j++)vis[val[j]]=1;
			int t=0;
			while(vis[t])++t;
			fill(vis,vis+n+2,0);
			now+=t;
		}
		ans=max(ans,now);
		return;
	}
	for(int x=0;x<=n;x++){
		val[i]=x;
		bf(i+1);
	}
}
void solve(){
	cin>>n>>m;
	tot=0;
	ans=0;
	for(int i=1;i<=n;i++)vc[i].clear();
	for(int i=2,x;i<=n;i++){
		cin>>x;
		vc[x].pb(i);
	}
	dfs(1);
	bf(1);
	cout<<ans<<'\n';
}
void Main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(0);
	cin>>T;
	while(T--)solve();
}
}
signed main(){
	lkwbian::Main();
	return 0;
}
