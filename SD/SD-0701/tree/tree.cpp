#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
int fa[114514];
vector<int> e[114514];
int n,m;
int num[114514];
int siz[114514];
vector<int> dfs(int i){
	vector<int> v;
	v.pb(num[i]);
	for(auto x:e[i]){
		auto t=dfs(x);
		for(auto u:t){
			v.pb(u);
		}
	}
	return v;
}
int ansall=0;
void check(){
	int ans=0;
	for(int i=1;i<=n;i++){
		auto x=dfs(i);
		sort(x.begin(),x.end());
		int mex=0;
		for(auto k:x){
			if(k==mex)mex++;
			else if(k>mex)break;
		}
		ans+=mex;
	}
	ansall=max(ans,ansall);
}
void dfs2(int i){
	if(i==n+1){
		check();
		return;
	}
	for(int j=0;j<n;j++){
		num[i]=j;
		dfs2(i+1);
	}
}
inline void solve2(){
	ansall=0;
	dfs2(1);
	cout<<ansall<<endl;
}
main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].pb(i);
		}
		solve2();
	}
	return 0;
}

