#include<bits/stdc++.h>
using namespace std;
int T,n,m,a[8005];
vector<int>v[8005];
int dfs_ans(int x,set<int>&s){
	set<int>p;
	s.insert(a[x]);
	int sum=0;
	for(auto i:v[x]){
		p.clear();
		sum+=dfs_ans(i,p);
		for(auto i:p)s.insert(i);
	}
	int u=0;
	for(auto i:s)if(i==u)u++;
	return sum+u;
}
int dfs(int x){
	int ans=0;
	if(x>n){
		set<int>s;
		return dfs_ans(1,s);
	}
	for(int i=0;i<=n-m;++i){
		a[x]=i;
		ans=max(ans,dfs(x+1));
	}
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2,fa;i<=n;++i)cin>>fa,v[fa].push_back(i);
		if(m==n-1)cout<<(1+n)*n/2<<'\n';
		else cout<<dfs(1)<<'\n';
		for(int i=1;i<=n;++i)v[i].clear();
	}
	return 0;
}
