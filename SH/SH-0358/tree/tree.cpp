#include<bits/stdc++.h>
using namespace std;

int T,n,m;
int dep[8005],f1[365][365][365],f2[8005][55][55],mxm[365][365];
vector<int>mp[8005];

void dfs1(int x){
	for(auto y:mp[x]){
		dep[y]=dep[x]+1;dfs1(y);
	}
	for(int i=1;i<=dep[x];i++)for(int j=1;j<=dep[x];j++)mxm[i][j]=f1[x][i][j]=0;
	for(auto y:mp[x])for(int i=1;i<=dep[x];i++)for(int j=1;j<=dep[x];j++){
		f1[x][i][j]+=f1[y][1][j];
		mxm[i][j]=max(mxm[i][j],f1[y][i+1][i==j?i+1:j]-f1[y][1][j]);
	}
	for(int i=1;i<=dep[x];i++)for(int j=1;j<=dep[x];j++)f1[x][i][j]+=mxm[i][j]+j;
}

void dfs2(int x){
	for(auto y:mp[x]){
		dep[y]=dep[x]+1;dfs2(y);
	}
	for(int i=1;i<=dep[x];i++)for(int j=1;j<=dep[x];j++)mxm[i][j]=f2[x][i][j]=0;
	for(auto y:mp[x])for(int i=1;i<=dep[x];i++)for(int j=1;j<=dep[x];j++){
		f2[x][i][j]+=f2[y][1][j];
		mxm[i][j]=max(mxm[i][j],f2[y][i+1][i==j?i+1:j]-f2[y][1][j]);
	}
	for(int i=1;i<=dep[x];i++)for(int j=1;j<=dep[x];j++)f2[x][i][j]+=mxm[i][j]+j;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;cin>>x;mp[x].push_back(i);
		}
		dep[1]=1;
		if(n<=360){dfs1(1);cout<<f1[1][1][1]<<'\n';}
		else{dfs2(1);cout<<f2[1][1][1]<<'\n';}
		for(int i=1;i<=n;i++)mp[i].clear();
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
