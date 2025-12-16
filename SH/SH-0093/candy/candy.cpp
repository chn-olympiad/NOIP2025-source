#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define N 100114
struct swe {
	ll x,y;
	ll av;//两者平均值的两倍（即x+y，是整数） 
}c[N];
bool cmp(const swe&a,const swe&b) {
	return a.av<b.av;
}
ll dp[1024][12002][2];
const ll inf=(1LL<<61);
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int n;
	ll m;
	cin>>n>>m;
	bool iseq=true;
	for(int i=1;i<=n;i++) {
		cin>>c[i].x>>c[i].y;
		c[i].av=c[i].x+c[i].y;
		if(c[i].x!=c[i].y) iseq=false;
	}
	sort(c+1,c+n+1,cmp);
	ll ans=0;
	if(iseq) {
		ans=m/c[1].x; 
		cout<<ans;
		return 0;
	}
	if(n<=1000&&m<=10000) {
		for(int i=0;i<=n;i++) {
			for(int j=0;j<=m;j++) {
				dp[i][j][0]=dp[i][j][1]=-inf;
			}
		}
		dp[0][0][0]=dp[0][0][1]=0;
		for(int i=1;i<=n;i++) {
			for(int j=0;j<=m;j++) {
				if(j>=c[i].x) dp[i][j][1]=dp[i][j-c[i].x][0]+1;
				if(j>=c[i].y) dp[i][j][0]=max(max(dp[i-1][j][0],dp[i-1][j][1]),dp[i][j-c[i].y][1]+1);
				else dp[i][j][0]=max(dp[i-1][j][0],dp[i-1][j][1]);
			}
		}
		for(int j=0;j<=m;j++) ans=max(ans,max(dp[n][j][0],dp[n][j][1]));
		cout<<ans;
		return 0;
	}
	ans=(m/c[1].av)*2LL;
	ll res=m%c[1].av;
	for(int i=1;i<=n;i++) {
		if(res>c[i].x) {
			ans++;
			break;
		}
	}
	cout<<ans;
	return 0;
}
