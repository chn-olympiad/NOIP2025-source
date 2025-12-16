#include<bits/stdc++.h>
using namespace std;
#define int long long
const int inf=0x3f3f3f3f3f3f3f3f;
int t;
int n,m;
vector<int>g[8010];
int dep[8010];
int siz[8010];
int dp[130][130][130];//i µã mex ÔÚ [l,r]
int dp2[130][130];
int DP[1000010][19],DP2[1000010];
vector<int>use[19],use2;
void dfs2(int u,int f){//cout<<u<<" "<<f<<'\n';
	dep[u]=dep[f]+1;
	for(int i=0;i<n;i++){
		DP[(1<<i)][u]=0;
		use[u].push_back(1<<i);
	}
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v!=f){
			dfs2(v,u);
			for(int j=0;j<use[u].size();j++){
				for(int k=0;k<use[v].size();k++){
					int j1=use[u][j],k1=use[v][k];
					DP2[j1|k1]=max(DP2[j1|k1],DP[j1][u]+DP[k1][v]);
					use2.push_back(j1|k1);
				}
			}
			vector<int>().swap(use[u]);
			sort(use2.begin(),use2.end());
			use2.erase(unique(use2.begin(),use2.end()),use2.end());
			for(int j=0;j<use2.size();j++){
				DP[use2[j]][u]=DP2[use2[j]];
				DP2[use2[j]]=-inf;
				use[u].push_back(use2[j]);
			}
			vector<int>().swap(use2);
		}
	}
	for(int i=0;i<(1<<n);i++){
		if(i==0){
			DP[i][u]=DP[i][u]+1;
		}else{
			DP[i][u]=DP[i][u]+__builtin_ctz(i+1);
		}
		DP2[i]=-inf;
	}
}
void dfs(int u,int f){
	dep[u]=dep[f]+1;siz[u]=1;
	for(int i=0;i<=n;i++){
		dp[u][i][i]=0;
	}
	memset(dp2,-0x3f,sizeof(dp2));
	vector<pair<int,int> >vec;
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		if(v!=f){
			dfs(v,u);siz[u]+=siz[v];vec.push_back({siz[v],v});
		}
	}
	sort(vec.begin(),vec.end(),greater<pair<int,int> >());
	for(int i=0;i<vec.size();i++){
		int v=vec[i].second;
		for(int l=0;l<=n+1;l++){
			for(int r=l;r<=n+1;r++){
				for(int l1=0;l1<=n+1;l1++){
					for(int r1=l1;r1<=n+1;r1++){
						if(r+1<l1||r1+1<l)continue;
						int nl=min(l,l1);
						int nr=max(r,r1);
						dp2[nl][nr]=max(dp2[nl][nr],dp[u][l][r]+dp[v][l1][r1]);
					}
				}
			}
		}
		for(int l=0;l<=n+1;l++){
			for(int r=l;r<=n+1;r++){
				dp[u][l][r]=dp2[l][r];dp2[l][r]=-inf;
			}
		}
	}
	/*
	for(int l=0;l<=n;l++){
		for(int r=l;r<=n;r++){
			if(l==0){
				dp2[l][r+1]=max(dp2[l][r+1],dp[u][l][r]);
			}else{
				dp2[l-1][r]=max(dp2[l-1][r],dp[u][l][r]);
				dp2[l][r+1]=max(dp2[l][r+1],dp[u][l][r]);
			}
		}
	}*/
	for(int l=0;l<=n+1;l++){
		for(int r=l;r<=n+1;r++){
			//dp[u][l][r]=dp2[l][r];
			//dp2[l][r]=0;
			if(l==0){
				dp[u][l][r]+=r+1;
			}
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>t;
	while(t--){
		memset(dp,-0x3f,sizeof(dp));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int u=i;
			int v;
			cin>>v;
			g[u].push_back(v);g[v].push_back(u);
		}
		dep[0]=-1;
		if(n>7){
			dfs(1,0);
			int ans=0;
			for(int l=0;l<=n+1;l++){
				for(int r=l;r<=n+1;r++){
					ans=max(ans,dp[1][l][r]);
				}
			}
			/*
			for(int i=1;i<=n;i++){
				for(int l=0;l<=n;l++){
					for(int r=l;r<=n;r++){
						cout<<i<<" "<<l<<" "<<r<<":"<<dp[i][l][r]<<'\n';
					}
				}
			}*/
			cout<<ans<<'\n';
			for(int i=1;i<=n;i++){
				while(g[i].size()){
					g[i].pop_back();
				}
			}
		}else{
			dfs2(1,0);
			int ans=0;
			for(int i=0;i<(1<<n);i++){
				ans=max(ans,DP[i][1]);
			}
			cout<<ans<<'\n';
			for(int i=1;i<=n;i++){
				vector<int>().swap(g[i]);
				vector<int>().swap(use[i]);
			}
		}
	}
	return 0;
}
