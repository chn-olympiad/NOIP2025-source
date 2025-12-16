//tree 
/*
	先找到整棵树的最长祖先链，对于所有与祖先链距离为 1 的点，他们对答案有最优的两种贡献方式，一种是
	完全贡献给最长链，贡献为 sz[u]*dep[u]，还有一种是自己做自己的，也就是这个子树作为问题的树的答案。
	 

*/

#include<bits/stdc++.h>
#define endl '\n'
#define gc getchar
//#define gc getchar_unlocked
#define ll long long
#define ull unsigned long long
#define uint unsigned int
#define pii pair<int,int>
#define pb push_back
#define eb emplace_back
#define fi first
#define se second

using namespace std;
const int N=8e4+10;
int n,m,p[N],f[N],sz[N],dep[N],mdep[N],son[N],len[N];
vector<int>edge[N];
void dfs(int u){
	mdep[u]=dep[u];
	f[u]=sz[u]=son[u]=0;
	int tsz=0;
	for(int v:edge[u]){
		dep[v]=dep[u]+1;
		dfs(v);
		if(mdep[v]>mdep[u]){
			mdep[u]=mdep[v];
			son[u]=v;
		}
		sz[u]+=sz[v];
	}
	sz[u]++;
	len[u]=mdep[u]-dep[u]+1;
}


void solve(){
	for(int i=1;i<=n;i++)edge[i].clear();
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>p[i];
		edge[p[i]].emplace_back(i);
	}
	dep[1]=0;
	dfs(1);
	ll ans=0;
	for(int i=1;i;i=son[i])ans+=f[i]+1;
//	for(int i=1;i<=n;i++)cout<<f[i]<<' ';
//	cout<<endl;
	cout<<ans<<endl;
	
}
signed main(){
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _T;
	cin>>_T;
	while(_T--)
		solve();

	return 0;
}


