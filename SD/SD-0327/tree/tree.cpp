#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pi pair<int,int>
const int N=8e3;
int n,m,add;
int d[N+5],vis[N+5],p[N+5],w[N+5];
vector<int> v[N+5];
ll ans;
void dfs(int x,int deep){
	d[x]=deep;
	for(int i:v[x]){
		dfs(i,deep+1);
	}
	return ;
}
void solve(int x){
	if(v[x].size()==0){
		w[x]=vis[p[x]];
		if(w[x]==0) ans++;
		vis[p[x]]++;
		return ;
	}
	int maxx=0;
	for(int i:v[x]){
		solve(i);
		maxx=max(maxx,w[i]);
	}
	w[x]=maxx+1;
	ans+=(w[x]+1);
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i];
			v[p[i]].push_back(i);
		}
		dfs(1,0);
		m=0;
		for(int i=1;i<=n;i++) m=max(m,d[i]);
		solve(1);
		cout<<ans<<'\n';
		//qingkong
		memset(vis,0,sizeof vis);
		memset(d,0,sizeof d);
		for(int i=1;i<=n;i++) v[i].clear();
		ans=0;
		add=0;
		
	}
	return 0;
}
