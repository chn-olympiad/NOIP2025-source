#include<bits/stdc++.h>
using namespace std;
const int MAXN=25,MAXS=500005;
const long long mod=998244353;
int n,m;
long long dp[MAXN][MAXS],f[MAXN][MAXN],val[MAXN][MAXN],maxn;
vector<int>Graph[MAXN];
void dfs(int id,int fa){
	for(int i=0;i<Graph[id].size();i++){
		int v=Graph[id][i];
		if(v==fa)continue;
		dfs(v,id);
	}
	int lsc=0;
	for(int j=0;j<Graph[id].size();j++){
		maxn=INT_MIN;
		int v=Graph[id][j];
		if(v==fa)continue;
		for(int s=0;s<(1<<(n+1));s++){
			for(int s2=0;s2<(1<<(n+1));s2++){
				for(int k=0;k<=n;k++){
					int news=s;
					news|=(1<<k);
					dp[v][news]=max(dp[v][news],dp[v][new]+dp[v][k]);
				}
			}
		}
		lsc=v;
	}
	for(int s=0;s<(1<<(n+1));s++){
		if(!dp[lsc][s])continue;
		for(int i=0;i<=n;i++){
			if(!((1<<i)&s)){
				f[id][i]=max(f[id][i],dp[lsc][s]+i);
				break;
			}
		}
	}
}
int main(){
freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)Graph[i].clear();
		memset(f,0,sizeof(f));
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			Graph[p].push_back(i);
		}
		dfs(1,0);
		long long ans=0;
		for(int i=0;i<=n;i++)ans=max(ans,f[1][i]);
		cout<<ans<<endl;
	}
	return 0;
}
