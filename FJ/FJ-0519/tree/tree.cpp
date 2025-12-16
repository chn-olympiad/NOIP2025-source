#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define dbg(x) cout<<#x<<'='<<x<<endl;
#define ll long long
int p[8010];
vector<int>edge[8010];
int sz[8010];
void dfs(int x){
	sz[x]=1;
	for(auto i:edge[x]){
		dfs(i);
		sz[x]+=sz[i];
	}
	return ;
}
ll ans=0;
int get(int x){
	if(sz[x]==(int)(edge[x].size())+1){
		return sz[x];
	}
	int now=1;
	int mx=0;
	int idx;
	for(auto i:edge[x]){
		if(sz[i]>mx){
			mx=sz[i];
			idx=i;
		}
	}
	now+=get(idx);
	return now;
}
void solve(int x){
	if(sz[x]==1){
		ans++;
		return;
	}
	if(sz[x]-1==(int)edge[x].size()){
		ans+=sz[x]+1;
		return ;
	}
	int mx=0;
	for(auto i:edge[x])mx=max(mx,get(i));
	ans+=mx+1;
	for(auto i:edge[x])solve(i);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)edge[i].clear(),sz[i]=0;
		for(int i=2;i<=n;i++)cin>>p[i],edge[p[i]].push_back(i);
		dfs(1);
		ans=0;
		solve(1);
		cout<<ans<<endl;
	}
	return 0;
}
