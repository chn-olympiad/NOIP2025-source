#include<bits/stdc++.h>
using namespace std;
int n,m,fa[8009],dp[8009][8009],ma[8009],cc[8009],w[8009][8009];
vector<int>son[8009];
void dfs(int u){
	int cnt=0,cn=0;
	for(int i=0;i<son[u].size();i++){
		dfs(son[u][i]);
		cc[u]+=cc[son[u][i]]+1;
		cn+=ma[son[u][i]];
	}
	if(cc[u]==0){
		dp[u][0]=1;
		ma[u]=1;
//		cout<<u<<" "<<0<<" "<<1<<endl;
	}else{
		for(int i=0;i<son[u].size();i++){
			int v=son[u][i];
			for(int j=cc[v]+2;j<=cc[u];j++){
				if(dp[u][j]==0){
					dp[u][j]=dp[u][j-cc[v]-1];
				}else{
					dp[u][j]=max(dp[u][j-cc[v]-1],dp[u][j]+ma[i]); 
				}
//				cout<<i<<" "<<u<<" "<<j<<" "<<dp[u][j]<<endl;
			}
			for(int j=1;j<=cc[v]+1;j++){
				dp[u][j]+=dp[v][j-1];
//				cout<<i<<" "<<u<<" "<<j<<" "<<dp[u][j]<<endl;
			}
		}
		for(int i=1;i<=cc[u];i++){
			dp[u][i]+=i+1;
//			cout<<u<<" "<<i<<" "<<dp[u][i]<<endl;
			ma[u]=max(ma[u],dp[u][i]);
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		} 
		dfs(1);
		cout<<ma[1]<<endl;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				dp[i][j]=0;
			}
			ma[i]=cc[i]=0;
			son[i].clear();
		}
	}
	return 0;
} 
