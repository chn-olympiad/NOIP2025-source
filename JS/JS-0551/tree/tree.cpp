#include <bits/stdc++.h>
#define INF 1000000000
#define LINF 1000000000000000000
#define F first
#define S second
#define ll long long
#define N 8010
#define M 810
using namespace std;
int n,m,mxd[N],dep[N],hson[N],offset[N][M],sz[M],sum[M];
vector<int> vt[N];
vector<vector<int> > dp[N];
void predfs(int x){
	mxd[x]=1,hson[x]=-1;
	for(auto &y:vt[x]){
		dep[y]=dep[x]+1;
		predfs(y);
		if(hson[x]==-1||mxd[hson[x]]<mxd[y]) hson[x]=y;
		mxd[x]=max(mxd[x],mxd[y]+1);
	}
}
void solve(int rt){
	vector<int> seq;
	for(int i=rt;i>=0;i=hson[i]){
		dp[i].clear();
		seq.push_back(i);
		for(auto &x:vt[i]) if(x!=hson[i]) solve(x);
	}
	reverse(seq.begin(),seq.end());
	for(int i=0;i<m;i++) dp[rt].push_back(vector<int>(mxd[rt],0));
	for(auto &x:seq){
		for(int i=0;i<m;i++) offset[x][i]=0,sum[i]=0;
		for(auto &y:vt[x]){
			if(y!=hson[x]){
				for(int i=0;i<m;i++) sum[i]+=dp[y][i][min((int)dp[y][i].size()-1,i)];
			}
			else{
				for(int i=0;i<m;i++) sum[i]+=offset[y][i]+dp[rt][i][min(i,mxd[y]-1)+dep[y]-dep[rt]];
			}
		}
		for(int i=0;i<m;i++){
			dp[rt][i][dep[x]-dep[rt]]=(i==m-1||hson[x]==-1?0:dp[rt][i+1][dep[hson[x]]-dep[rt]]+offset[hson[x]][i+1]-offset[hson[x]][i]);
		}
		for(auto &y:vt[x]){
			if(y!=hson[x]){
				for(int i=0;i<m;i++){
					offset[x][i]+=dp[y][i][min((int)dp[y][i].size()-1,i)];
				}
			}
			else{
				for(int i=0;i<m;i++){
					offset[x][i]+=offset[y][i];
				}
			}
		}
		for(auto &y:vt[x]) if(y!=hson[x]){
			for(int i=0;i<m;i++){
				for(int j=0;j<dp[y][i].size();j++){
					int v=dp[y][i][j]-dp[y][i][min((int)dp[y][i].size()-1,i)]+sum[i];
					dp[rt][i][j+dep[x]-dep[rt]+1]=max(dp[rt][i][j+dep[x]-dep[rt]+1],v-offset[x][i]);
				}
				if(i){
					int v=dp[y][i][0]-dp[y][i-1][min((int)dp[y][i-1].size()-1,i)]+sum[i-1];
					dp[rt][i-1][dep[x]-dep[rt]]=max(dp[rt][i-1][dep[x]-dep[rt]],v-offset[x][i-1]);
				}
			}
		}
		for(int i=0;i<m;i++) offset[x][i]+=i+1;
	}
	for(int i=0;i<m;i++){
		if(dp[rt][i].size()>i+1) dp[rt][i].resize(i+1);
		for(int j=0;j<dp[rt][i].size();j++) dp[rt][i][j]+=offset[rt][i];
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++) vt[i].clear();
		for(int i=1;i<n;i++){
			int x;
			scanf("%d",&x);
			x--;
			vt[x].push_back(i);
		}
		m++;
		dep[0]=1;
		predfs(0);
		solve(0);
		printf("%d\n",dp[0][0][0]);
	}
	return 0;
}