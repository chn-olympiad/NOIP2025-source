#include<bits/stdc++.h>
#define ll long long
#define R register
#define PII pair<int,int>
#define mk(x,y) make_pair(x,y)
using namespace std;
const int N=8;
vector<int> g[N];
bitset<15> ss[N];
ll val[N],n,m;int mx;
inline void dfs(int u,int f){
	ss[u]&=0;int len=g[u].size();
	for(int i=0;i<len;++i){
		int v=g[u][i];
		if(v==f)continue;
		dfs(v,u);ss[u]|=ss[v];
	}
	ss[u][val[u]]=1;
}
inline int calc(){
	dfs(1,0);ll res=0;
	for(R int i=1;i<=n;++i){
		for(R int j=0;j<=n;++j){
			if(!ss[i][j]){res+=j;break;}
		}
	}
	return res;
}
inline void dfs(int st){
	if(st>n){
		mx=max(mx,calc());
		return;
	}
	for(R int i=0;i<n;++i){
		val[st]=i;
		dfs(st+1);
	}
}
inline void solve(){
	cin>>n>>m;
	for(R int i=2;i<=n;++i){int x;cin>>x;g[i].emplace_back(x);g[x].emplace_back(i);}
	dfs(1);
	cout<<mx<<'\n';
	for(R int i=1;i<=n;++i)g[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int _;cin>>_;while(_--)solve();
	return 0;
}