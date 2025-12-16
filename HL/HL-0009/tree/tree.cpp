#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=20;
ll dp[N][1<<18];
int n,m;
int a[N],p[N];
ll ans=-1;
vector<int> s[N];
vector<int> g[N];
ll check(int u){
	s[u].clear();
	s[u].push_back(a[u]);
	ll res=0;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		res += check(v);
		for(int j=0;j<s[v].size();j++){
			s[u].push_back(s[v][j]);
		}
	}
	sort(s[u].begin(),s[u].end());
	int mex=-1;
	if(s[u][0]!=0) mex=0;
	else{
		for(int i=1;i<s[u].size();i++){
			if(s[u][i]-s[u][i-1]>1){
				mex=s[u][i-1]+1;
				break;
			}
		}
	}
	if(mex==-1) mex=s[u][s[u].size()-1]+1;
	return res+mex;
}
void dfsval(int u){
	if(u==n+1){
		ll val=check(1);
		ans=max(ans,val);
		return;
	}
	for(int i=0;i<=n;i++){
		a[u]=i;
		dfsval(u+1);
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	a[0]=n;
	for(int i=1;i<=n;i++) g[i].clear();
	for(int i=2;i<=n;i++){
		scanf("%d",&p[i]);
		g[p[i]].push_back(i);
	}
	dfsval(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--) solve();
	return 0;
}
/*
2
5 2
1 1 2 2 
7 2
1 1 2 2 2 3


*/