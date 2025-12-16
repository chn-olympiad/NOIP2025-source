#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
vector<int>e[1111111];
int siz[1111111];
int dep[1111111];
int dp[1111][111];
void dfs(int x,int fa){
	dep[x]=1;
	siz[x]=1;
	for(auto y:e[x]){
		dfs(y,x);
		siz[x]+=siz[y];
		dep[x]=max(dep[x],dep[y]+1);
	}
	dp[x][0]=dep[x];
	for(int i=siz[x]-1;i>=1;i--){
		dp[x][i]=-9999999;
	}
	for(auto y:e[x]){
		for(int i=siz[x]-1;i>=0;i--){
			for(int j=0;j<=min(i,siz[y]);j++){
				dp[x][i]=max(dp[y][j]+dp[x][i-j],dp[x][i]);
			}
		}
	}
//	cout<<"\n"<<"       "<<x<<"\n";
	for(int i=siz[x]-1;i>=1;i--){
		dp[x][i]+=1+i;
//		cout<<dp[x][i]<<" "<<i<<"\n" ;
	}
//	cout<<"\n";
	dp[x][siz[x]]=siz[x];
	if(e[x].size()!=0)
	dp[x][siz[x]]=siz[x]+1;
	return ;
}

signed main(){
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout); 
	int T;cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;cin>>x;
			e[x].push_back(i);
		}
		if(m==2){
			cout<<n-1+2<<"\n";
			for(int i=1;i<=n;i++){
				e[i].clear();
			}
			continue;
		}
		dfs(1,0);
		int rans=0;
		for(int i=0;i<=n;i++){
			rans=max(dp[1][i],rans);
		}
		cout<<rans<<'\n';
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
	}
	return 0;
} 
////2
//5 2
//1 1 2 2
//7 2
//1 1 2 2 2 3

