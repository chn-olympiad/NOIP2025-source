#include<bits/stdc++.h>
using namespace std;
#define int long long
#define il inline
const int N=1e5+10,M=1e6+10;
bool flga=1,flgb=1;
int n,m;
struct paxl{
	int x,y;
}a[N];
int ans;
int dp[2][M];

//80pts

signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		if(a[i].x!=a[i].y)flga=0;
		if(a[i].x<a[i].y)flgb=0;
	}
	if(flga){
		int minn=1ll<<50;
		for(int i=1;i<=n;i++)minn=min(minn,a[i].x);
		cout<<m/minn;
		return 0;
	}
	if(flgb){
		int minn=1ll<<50;
		for(int i=1;i<=n;i++)minn=min(minn,a[i].x+a[i].y);
		for(int i=1;i<=n;i++){
			if(a[i].x<=m%minn){
				cout<<m/minn*2+1;
				return 0;
			}
		}
		cout<<m/minn*2;
		return 0;
	}
//	if(m<M){
		for(int i=0;i<=m;i++)dp[0][i]=dp[1][i]=-1;
		dp[0][0]=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m-min(a[i].x,a[i].y);j++){
				if(j+a[i].x<=m && dp[0][j]!=-1){
					dp[1][j+a[i].x]=max(dp[1][j+a[i].x],dp[0][j]+1);
				}
				if(j+a[i].y<=m && dp[1][j]!=-1){
					dp[0][j+a[i].y]=max(dp[0][j+a[i].y],dp[1][j]+1);
				}
				dp[0][j]=max(dp[0][j],dp[1][j]);
//				cout<<'@'<<i<<' '<<j<<' '<<dp[0][j]<<'\n';
				dp[1][j]=-1;
			}
		}
		for(int i=0;i<=m;i++)ans=max(ans,dp[0][i]);
		cout<<ans;
//	}
	return 0;
} 
