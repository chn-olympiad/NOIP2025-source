#include<bits/stdc++.h>
using namespace std;
#define pa pair<int,int>
#define mkp make_pair
#define FI first
#define SE second
int t,n,m,siz[8005],dp[405][405][405],gg[405][405],ans;
vector<int> e[8005];
void dfs(int x){
	for(int i=0;i<=n;i++){
		for(int j=0;j<=n;j++)dp[x][i][j]=INT_MIN;
	}
	dp[x][0][0]=0;
	siz[x]=1;
	for(int i:e[x]){
		dfs(i);
		for(int j=0;j<=siz[x]+siz[i];j++){
			for(int p=0;p<=siz[x]+siz[i];p++){
				gg[j][p]=INT_MIN;
			}
		}
		for(int j=0;j<=siz[x]+siz[i];j++){
			for(int p=0;p<=siz[x]+siz[i];p++){
				gg[j][p+siz[i]]=max(gg[j][p+siz[i]],dp[x][j][p]);
			}
		}
		for(int j=0;j<=siz[x];j++){
			for(int p=0;p<=siz[i];p++){
				for(int g=0;g<=siz[x];g++){
					gg[max(j,p)][g]=max(gg[max(j,p)][g],dp[x][j][g]+dp[i][p][0]);
				}
			}
		}
		siz[x]+=siz[i];
		for(int j=0;j<=siz[x];j++){
			for(int p=0;p<=siz[x];p++){
				dp[x][j][p]=max(dp[x][j][p],gg[j][p]);
			}
		}
	}
	for(int j=0;j<=siz[x];j++){
		for(int p=0;p<=siz[x];p++){
			gg[j][p]=INT_MIN;
		}
	}
	for(int j=0;j<=siz[x];j++){
		for(int p=0;p<=siz[x];p++){
			gg[x][j+p]=max(gg[x][j+p],dp[x][j][p]);
		}
	}
	for(int j=siz[x]-1;j>=0;j--){
		dp[x][j+1][0]=gg[x][j]+j+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==1){
			cout<<n+1<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)e[i].clear();
		for(int i=2,x;i<=n;i++){
			cin>>x;
			e[x].push_back(i);
		}
		dfs(1);
		ans=max(ans,dp[1][i][0]);
		cout<<ans<<"\n";
	}
	return 0;
}
/*
13 12
1 2 2 2 3 5 4 4 3 4 3 4
*/
