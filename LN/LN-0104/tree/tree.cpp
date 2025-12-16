#include <bits/stdc++.h>
using namespace std;
int t,maxv[8010],sum[8010],d[8010];
vector<int> g[8010];
void dfs(int u,int d){
	if(sum[u]==0){
		sum[u]=1;
		maxv[u]=1;
		d[u]=d;
		return;
	}
	int rootsum=0,maxx=0,i=1;
	for(int x:g[u]){
		dfs(x,d+1);
		sum[u]+=sum[x];
		if(maxv[x]<=sum[x]*d){
			rootsum+=sum[x];
		}
		else maxv[u]+=maxv[x];
	}
	
	maxv[u]+=rootsum+maxx+1;
	
}
int main(){
	//freopen(".in","r",stdin);
	//freopen(".out","w",stdout);
	cin<<t;
	maxv[1]=1;
	while(t--){
		cin>>n>>m;
		memset(sum,0,sizeof sum);
		memset(maxv,0,sizeof maxv);
		for(int i=2;i<=n;i++){
			int a;
			cin>>a;
			g[a].push_back(i);
			sum[a]++;
		}
		dfs(1,0);
		cout<<maxv[sum[1]]<<endl;
	}
	return 0;
	}
