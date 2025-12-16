#include <bits/stdc++.h>
#define ll long long
#define v1 first
#define v2 second
#define INF 0x3f3f3f3f3f3f3f3fll
#define IINF 0x3f3f3f3f
#define sc scanf
#define pr printf
using namespace std;
const int N=8e3+5,M=805,K=365;
int fa[N];
int sz[N];
vector<int> v[N];
int dp[K][K][K],f[K][K];
int pre[K][K][K],ff[K][K];
int n,m;
void cmax(int &x,int y){
	if(x<y)x=y;
}
int tmp[K];
void dfs(int k){
	sz[k]=1;
	for(int i=0; i <= n; i++){
		for(int j=0; j <= n; j++)
		dp[k][i][j]=-IINF;
	}
	dp[k][1][0]=0;
	dp[k][0][1]=0;
	for(auto y:v[k]){
		dfs(y);
		for(int i=0; i <= sz[k]; i++){
			for(int j=0; j <= sz[k]; j++)
			f[i][j]=dp[k][i][j],dp[k][i][j]=-IINF;
		}
		for(int j=0; j <= sz[k]; j++){
			ff[0][j]=f[0][j];
			for(int i=1; i <=sz[k]; i++)
			ff[i][j]=max(f[i][j],ff[i-1][j]);
		}
		for(int i=0; i <= sz[k]; i++){//mex
			for(int j=0; j <= sz[k]+sz[y]; j++)tmp[j]=-IINF;
			for(int l1=0; l1 <= sz[k]; l1++){//lft
					for(int l2=0; l2 <= sz[y]; l2++){
						cmax(tmp[l1+l2],f[i][l1]+pre[y][min(i,sz[y])][l2]);
					}
				}
			for(int j=0; j <= sz[k]+sz[y]; j++){
				for(int g=0; g <= j; g++)cmax(dp[k][i+g][j-g],tmp[j]);
			}
		}
		for(int i=0; i <= sz[y]; i++){//mex
			for(int j=0; j <= sz[k]+sz[y]; j++)tmp[j]=-IINF;
			for(int l1=0; l1 <= sz[k]; l1++){//lft
					for(int l2=0; l2 <= sz[y]; l2++){
						cmax(tmp[l1+l2],ff[min(i,sz[k])][l1]+dp[y][i][l2]);
					}
				}
			for(int j=0; j <= sz[k]+sz[y]; j++){
				for(int g=0; g <= j; g++)cmax(dp[k][i+g][j-g],tmp[j]);
			}
		}
		sz[k]+=sz[y];
	}
	for(int i=0; i <= sz[k]; i++){
		for(int j=0; j <= sz[k]; j++)dp[k][i][j]+=i;
	}
	for(int j=0; j <= sz[k]; j++){
		pre[k][0][j]=dp[k][0][j];
		for(int i=0; i <= sz[k]; i++){
			pre[k][i][j]=max(pre[k][i-1][j],dp[k][i][j]);
		}
	}
}
int dfs2(int k){
	if(!v[k].size())return 1;
	if(fa[k]){
		return v[k].size()+2;
	}
	int mx=0;
	int sum=0;
	for(auto y:v[k]){
		int res=dfs2(y);
		mx=max(mx,res);
		sum+=res;
	}
	return sum+mx;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	sc("%d",&t);
	while(t--){
		sc("%d%d",&n,&m);
		for(int i=1; i <= n; i++)v[i].clear();
		for(int i=2; i <= n; i++){
			sc("%d",&fa[i]);
			v[fa[i]].push_back(i);
		}
		if(m<=2){
			pr("%d\n",dfs2(1));
		}
		else{
		dfs(1);
		int ans=-IINF;
		for(int i=0; i <= sz[1]; i++)for(int j=0; j <=sz[1]; j++)cmax(ans,dp[1][i][j]);
		pr("%d\n",ans);
		}
	}
	return 0;
}