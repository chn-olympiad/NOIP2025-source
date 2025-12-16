#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
#define INF ((LLONG_MAX-5)>>3)
vector<pair<int,int> >w;
vector<vector<int> >dp;
int dfs(int i,int sw) {
	if(sw<0)return - INF;
	if(i>n)return 0;
	if(dp[i][sw]!= - INF)return dp[i][sw];
	int t=sw;
	int ans=- INF;
	ans=max(ans,dfs(i+1,sw));
	for(int k=1;; k++) {
		if(k%2==0)t-=w[i].second;
		else t-=w[i].first;
		if(t<0)break;
		ans=max(ans,dfs(i+1,t)+k);
	}

	return dp[i][sw]=ans;
}
vector<int> dpp;
int dfs2(int i,int sw) {
	
	if(sw<0)return - INF;
	if(i>n)return 0;
	if(dpp[sw]!= - INF)return dpp[sw];
	int t=sw;
	int ans=- INF;
//	cerr<<"FUCK\n";
	ans=max(ans,dfs(i+1,sw));
//	cerr<<"FUCK\n";
	for(int k=1;; k++) {
//		cerr<<"FUCK\n"<<w[i].second;
		if(k%2==0)t-=w[i].second;
		else t-=w[i].first;

		if(t<0)break;
		ans=max(ans,dfs(i+1,t)+k);
	}


	return dpp[sw]=ans;
}
signed main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(1) {
		w.resize(n+1);
		dp.resize(n+5);
		for(auto &i:dp)i.resize(n+5,- INF);
		for(int i=1; i<=n; i++) {
			int x,y;
			cin>>x>>y;
			w[i].first=x;//奇
			w[i].second=y;//偶
		}
		cout<<dfs(1,m);
	} else {
//		w.resize(n+1);
//		for(int i=1; i<=n; i++) {
//			int x,y;
//			cin>>x>>y;
//			w[i].first=x;//奇
//			w[i].second=y;//偶
//		}
//		dpp.resize(m+5,- INF);
//		for(int i=n; i>=0; i--) {
//			for(int j=0; j<=m; j++) {
//				dfs2(i,j);
//			}
//		}
//		int ans=dpp[0];
//		for(int i=1; i<=m; i++)ans=max(ans,dpp[i]);
//		cerr<<ans<<endl;
//		for(int i=1; i<=n; i++) {
//			int t=0;
//			for(int k=0;;k++){
//				if(k==0){
//					for(int j=m;j>=0;j--){
//						dp[i][j]=dp[i-1][j];
//					}
//				}
//				if(k%2==1){
//					t+=w[i].first;
//					if(t>m)continue;
//					dp[i][m-t]=max(dp[i][m-t],dp[i][]);
//				}
//			}
//		}

	}

//	//0 偶 1奇
//	for(int i=1; i<=n; i++) {
//		for(int j=0; j<=m; j++) { //! 空间
//			dp[i][j][1]=max(dp[i][j][1],dp[i][j-w[i].second][0]);
//			dp[i][j][0]=max(dp[i][j][0],dp[i][j-w[i].first][1]);
////			for(int k=0;; k++) {//这种糖果买几个
////				if(k%2==1){
////
////				}else
////
////			}
//		}
//	}
//	cout<<max(dp[n][m][0],dp[n][m][1])<<endl;
}
