#include<bits/stdc++.h>
using namespace std;
int n,m,sz[8009],p[8009];
vector<int>e[8009];
vector<int>dp[8009][809];
vector<int>vis[8009][809];
int srh(int x,int y,int z){
	//cerr << x << ' ' << y << ' ' << z << ' ' << endl;
	if(vis[x][y][z])
		return dp[x][y][z];
	vis[x][y][z] ++;
	int u = y,v = 0;
	for(unsigned i = 0; i < e[x].size(); i ++){
		u += srh(e[x][i],y,1);
		v = max(v,srh(e[x][i],y + (z == y),z + 1) - srh(e[x][i],y,1));
	}
	//cerr << x << ' ' << y << ' ' << z << ' ' << endl;
	return dp[x][y][z] = u + v;
}
void slv(){
	scanf("%d %d",&n,&m);
	for(int i = 1; i <= n; i ++)
		e[i].clear();
	for(int i = 2; i <= n; i ++){
		scanf("%d",&p[i]);
		e[p[i]].push_back(i);
	}
	for(int i = 1; i <= n; i ++){
		sz[i] = 1;
		for(int j = 1; j <= m + 1; j ++){
			//printf("%d %d\n",i,j);
			dp[i][j] = vector<int>(j + 1,0);
			vis[i][j] = vector<int>(j + 1,0);
		}
	}
	printf("%d\n",srh(1,1,1));
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		slv();
	}
}
