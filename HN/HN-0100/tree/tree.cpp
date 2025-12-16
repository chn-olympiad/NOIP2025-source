#include<bits/stdc++.h>
using namespace std;

const int N=8e3+5;
int T,n,m,dp[N][N],sz[N];
vector<int> e[N];

void dfs(int cur,int f){
	dp[cur][1]=1;sz[cur]=1;
	for(int to:e[cur])if(to!=f){
		dfs(to,cur);
		sz[cur]+=sz[to];
		for(int i=0;i<=sz[cur];i++){
			for(int j=0;j<=sz[to];j++){
				dp[cur][i];
			}
		}
	}
}

int main(){
	cin>>T;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			e[p].push_back(i);
			e[i].push_back(p);
		}

	}
	//acta est fabula,plaudite
	return 0;
}