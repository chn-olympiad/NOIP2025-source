#include<bits/stdc++.h>
using namespace std;
vector<int> tr[8001];
int n,bh[8001],sz[8001][22];
long long ans=0,zd=0;
void bl(int n){
	int g=tr[n].size();
	for(int i=0;i<g;i++){
		bl(tr[n][i]);
		for(int j=0;j<tr[tr[n][i]].size();j++)tr[n].push_back(tr[tr[n][i]][j]);
	}
}
void dfs(int dep){
	if(dep==n+1){
		for(int i=1;i<=n;i++){
			for(int j=0;j<tr[i].size();j++)sz[i][bh[tr[i][j]]]++;
			for(int j=0;j<n;j++){
				if(sz[i][j]==0)ans+=j;
			}
		}
		if(ans>zd)zd=ans;
		ans=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++)sz[i][j]=0;
		}
		return ;
	}
	for(int i=0;i<n;i++){
		bh[dep]=i;
		dfs(dep+1); 
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,m,p;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++)cin>>p,tr[p].push_back(i);
		bl(1);
		dfs(1);
		cout<<zd<<endl;
	}
}

