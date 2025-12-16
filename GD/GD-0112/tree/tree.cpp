#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
const int mod=998244353;
int n,m,val[maxn],ans,dfn[maxn],r[maxn],tims,cnt[maxn];
vector<int> G[maxn];
void dfs2(int x,int fa){
	dfn[x]=++tims;
	for (auto i:G[x]){
		dfs2(i,x);
	}
	r[x]=tims;
}
int calc(){
	int res=0;
	for (int i=1;i<=n;i++){
		for (int j=dfn[i];j<=r[i];j++){
			cnt[val[j]]++;
		}
		int mx=0;
		while (cnt[mx])mx++;
		for (int j=dfn[i];j<=r[i];j++){
			cnt[val[j]]--;
		}
		res+=mx;
	}
	return res;
}
void dfs(int x){
	if (x>n){
		ans=max(ans,calc());
		return ;
	}
	for (int i=0;i<=n;i++){
		val[x]=i;
		dfs(x+1);
	}
}
void work(){
	cin>>n>>m;
	ans=0;
	tims=0;
	for (int i=2;i<=n;i++){
		int p;
		cin>>p;
		G[p].push_back(i);
	}
	dfs2(1,0);
	dfs(1);
	for (int i=1;i<=n;i++)G[i].clear();
	cout<<ans<<'\n';
	return ;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int t=1,c;
	cin>>t;
	while (t--){
		work();
	}
	return 0;
} 
/*
1
5 2
1 1 2 2
*/
