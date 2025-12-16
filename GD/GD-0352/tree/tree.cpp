#include<bits/stdc++.h>
using namespace std;
vector<int> e[20001];
bool mex[20][20];
int u[20];
void dfs1(int x){
	mex[x][u[x]]=1;
	for(int v:e[x]){
		dfs1(v);
		for(int i=0;i<=18;i++){
			mex[x][i]|=mex[v][i];
		}
	}
	return;
}
int ans=0;
int n;
void dfs(int x){
//	cout <<x<<'\n';
	if(x>n){
		dfs1(1);
	//	cout <<x<<'\n';
		int tans=0;
		for(int i=1;i<=n;i++){
			int tot=0;
			while(mex[i][tot])tot++;
			tans+=tot;
			for(int j=0;j<=18;j++)mex[i][j]=0;
		}
		ans=max(ans,tans);
		return;
	}
	for(int i=0;i<n;i++){
		u[x]=i;
		dfs(x+1);
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >>t;
	while(t--){
			int m;
		cin >>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin >>p;
			e[p].push_back(i);
	//		e[i].push_back(p);
		}
		dfs(1);
		cout <<ans<<'\n';
	}
//	int n;
}
