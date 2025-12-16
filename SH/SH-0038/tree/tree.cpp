#include<bits/stdc++.h>
using namespace std;
int t,n,m,p[100009],dep[100009],d,num[100009],ans;
vector<int> to[100009];

void dfs(int u){
	d=max(d,dep[u]);
	dep[u]=dep[p[u]]+1;
	for(int i=0;i<to[u].size();i++){
		int v=to[u][i];
		dfs(v);
	}
}

void solve1(int u){
	for(int i=0;i<to[u].size()){
		int v=to[u][i];
		solve1(v);
		num[u]=max(num[u],num[v]+1);
	}
	ans+=num[u]+1;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			while(to[i].size()) to[i].push_back;
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			to[p[i]].push_back(i);
		}
		ans=0;solve1(1);
		int ans1=ans;
		cout<<ans1<<endl;
		
	}
	return 0;
}
