#include<bits/stdc++.h>
using namespace std;
const int N=1e6+50;
int T,n,m,ans=0,ret=0;
int a[N];
vector<int> vec[N];
multiset<int> s[N];
void dfs(int u,int Fa){
	s[u].clear();
	s[u].insert(a[u]);
	for(int v:vec[u]){
		if(v==Fa)continue;
		dfs(v,u);
		for(int S:s[v]){
			s[u].insert(S);
		}
	}
	for(int i=0;i<=n;i++){
		if(s[u].find(i)==s[u].end()){
			ret+=i;
			break;
		}
	}
}
void check(){
	ret=0;
	dfs(1,1);
	ans=max(ans,ret);
}
void GetNum(int dep){
	if(dep>n){
		check();
		return ;
	}
	for(int i=0;i<=n;i++){
		a[dep]=i;
		GetNum(dep+1);
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)vec[i].clear();
	for(int i=2;i<=n;i++){
		int x;cin>>x;
		vec[x].push_back(i);
		vec[i].push_back(x);
	}
	GetNum(1);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		solve();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
