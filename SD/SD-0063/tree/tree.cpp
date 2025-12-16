#include<bits/stdc++.h>
#define mod 998244353
using namespace std;
vector<int>G[8005];
int val[8005],n,now,res;
int stk[8005];
bool vis[15][15];
bool tt;
void dfs(int x){
	for(int i=0; i<G[x].size(); i++){
		int y=G[x][i];
		dfs(y);
		for(int j=0; j<n; j++)vis[x][j]|=vis[y][j];
	}
	vis[x][val[x]]=1;
	int vl=0;
	for(int i=0; i<n; i++){
		if(!vis[x][i]){
			vl=i;
			break;
		}
	}now+=vl;
}
void dfss(int x){
	if(x>n){
		memset(vis,0,sizeof vis);
		now=0;
		dfs(1);
		res=max(res,now);
		
		return;
	}for(int i=0; i<n; i++){
		val[x]=i;
		dfss(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for(int tt=1; tt<=t; tt++){
		int m;
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n; i++)G[i].clear();
		for(int i=2; i<=n; i++){
			int p;
			scanf("%d",&p);
			G[p].push_back(i);
		}
		res=0;
		dfss(1);
		printf("%d\n",res);
	}
	return 0;
} 
