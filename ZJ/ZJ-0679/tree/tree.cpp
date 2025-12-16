#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=8010;

int t,n,m,siz[N],val[N],max_p[N],ans=0,maxx=0;
vector<int> g[N];

void dfs(int x,int fa){
	siz[x]=0;
	for(int i=0;i<g[x].size();i++){
		int v=g[x][i];
		if(v==fa) continue;
		dfs(v,x);
		siz[x]+=siz[v]+1;
		max_p[x]=max(max_p[x],siz[v]);
	}
	return;
}

void solve_dfs(vector<int> &p,int x,int fa){
	p.push_back(val[x]);
	for(int i=0;i<g[x].size();i++){
		int v=g[x][i];
		if(v==fa) continue;
		solve_dfs(p,v,x);
	}
	sort(p.begin(),p.end());
	int num=0;
//	cout<<6666666666666666;
	for(int i=0;i<p.size();i++){
//		cout<<p[i]<<" ";
		if(num==p[i]) num++;
	}
	ans+=num;
	return;
}

void baoli(int x){
//	cout<<666666;
	if(x==n+1){
		vector<int> p; ans=0;
		solve_dfs(p,1,0);
//		for(int i=1;i<=n;i++) cout<<val[i]<<" ";
//		cout<<"\n";
//		if(ans>maxx){
//			for(int i=1;i<=n;i++) cout<<val[i]<<"  ";
//			cout<<"\n";
//		}
		maxx=max(maxx,ans);
		return;
	}
	for(int i=0;i<=max_p[x];i++){
		val[x]=i;
		baoli(x+1);
		val[x]=0;
	}
	return;
}

void solve(){
	cin>>n>>m; ans=0; maxx=0;
	for(int i=1;i<=n;i++) g[i].clear(),val[i]=0,max_p[i]=0;
	for(int i=2;i<=n;i++){
		int x; cin>>x;
		g[i].push_back(x); g[x].push_back(i);
	}
	dfs(1,0);
	baoli(1);
	cout<<maxx-1<<"\n";
	return;
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin); freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) solve();
	return 0;
}