#include<bits/stdc++.h>
using namespace std;
int cases,n,m,size[370],dp[370][370][370],g[370][370],ans=0;
vector<int> v[8010];
void dfs(int x){
	size[x]=1;
	dp[x][0][1]=0;
	for(auto y:v[x]){
		dfs(y);
		memset(g,0xcf,sizeof(g));
		// cout<<g[0][0]<<" "<<g[0][0]+g[0][0]<<endl;
		for(int i1=0;i1<=size[x];++i1){
			for(int i2=0;i2<=size[x];++i2){
				for(int j1=0;j1<=size[y];++j1){
					for(int j2=0;j2<=size[y];++j2){
						g[max(i1,j1)][i2+j2]=max(g[max(i1,j1)][i2+j2],dp[x][i1][i2]+dp[y][j1][j2]);
					}
				}
			}
		}
		size[x]+=size[y];
		// cout<<x<<"->"<<y<<endl;
		for(int i=0;i<=size[x];++i){
			for(int j=0;j<=size[x];++j){
				dp[x][i][j]=g[i][j];
				// cout<<dp[x][i][j]<<" ";
			}
			// cout<<endl;
		}
	}
	for(int i=size[x];~i;--i){
		for(int j=0;j<=size[x];++j){
			for(int k=min(j,size[x]-i);~k;--k){
				dp[x][i+k][j-k]=max(dp[x][i+k][j-k],dp[x][i][j]+i+k);
			}
		}
	}
	// cout<<"end"<<x<<endl;
	// for(int i=0;i<=size[x];++i){
	// 	for(int j=0;j<=size[x];++j){
	// 		cout<<dp[x][i][j]<<" ";
	// 	}
	// 	cout<<endl;
	// }
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&cases);
	for(;cases;--cases){
		memset(dp,0xcf,sizeof(dp));
		for(;n;--n){
			vector<int>().swap(v[n]);
		}
		scanf("%d%d",&n,&m);
		int ta;
		for(int i=2;i<=n;++i){
			scanf("%d",&ta);
			v[ta].emplace_back(i);
		}
		if(m==1){
			++n;
			printf("%d\n",n);
			continue;
		}
		dfs(1);
		ans=0;
		for(int i=1;i<=n;++i){
			ans=max(ans,dp[1][i][0]);
		}
		printf("%d\n",ans);
	}
	return 0;
}