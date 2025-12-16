#include <bits/stdc++.h>
using namespace std;
vector<int>edge[10];
int a[10],ans,res,mex[10],n;
void solve(int u,int fa){
	priority_queue<int,vector<int>,greater<int>>q;
	q.push(a[u]);
	for(int i=0;i<edge[i].size();i++){
		int v=edge[u][i];
		if(v==fa) continue;
		solve(v,u);
		q.push(mex[v]);
	}
	if(q.empty()) mex[u]=1;
	else{
		for(int i=0;i<=7;i++){
			if(q.top()!=i) mex[u]=i;
			q.pop();
		} 		
	}
}
void dfs(int x){
	if(x==0){
		res=0;
		solve(1,-1);
		for(int i=1;i<=n;i++) res+=mex[i];
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=7;i++){
		a[n-x+1]=i;
		dfs(x-1);
	}
}
signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		ans=0;
		int m;
		cin>>n>>m;
		for(int i=1,x;i<n;i++) cin>>x,edge[x].push_back(i+1);
		dfs(n);
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++) edge[i].clear(),mex[i]=0;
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