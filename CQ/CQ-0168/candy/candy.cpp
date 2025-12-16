#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e3+1,M=1e4+1,K=1e5+1;
struct jgt{int x,y;} xl[K];
int n,m,ans,fla,minn=LLONG_MAX,maxx;
int x[N],y[N],dp[M][N][2];
int flag[N];
bool cmp(jgt x,jgt y){return x.x+x.y<y.x+y.y;}
bool pmc(jgt x,jgt y){return x.x<y.x;}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n<=N&&m<=M){
		for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
		for(int i=0;i<=m;i++) dp[i][0][0]=dp[i][0][1]=INT_MAX;
		for(int i=0;i<=n;i++) dp[0][i][1]=dp[1][i][0]=INT_MAX,dp[1][i][1]=x[i]+(INT_MAX-x[i])*(i==0);
		for(int i=1;i<=m;i++){
			for(int j=1;j<=n;j++){
				dp[i][j][0]=min(dp[i-1][j][1]+y[j],min(dp[i][j-1][0],dp[i][j-1][1]));
				dp[i][j][1]=min(dp[i-1][j][0],min(dp[i-1][j-1][0],dp[i-1][j-1][1]))+x[j];
				if(min(dp[i][j][0],dp[i][j][1])<=m) ans=max(ans,i);
			}
		}
		cout<<ans;
	}
	else{
		for(int i=1;i<=n;i++) cin>>xl[i].x>>xl[i].y,minn=min(minn,xl[i].x);
		fla=1;
		for(int i=1;i<=n;i++) if(xl[i].x!=xl[i].y) fla=0;
		if(fla){cout<<m/minn;return 0;}
		sort(xl+1,xl+n+1,cmp);
		sort(xl+2,xl+n+1,pmc);
		ans+=m/(xl[1].x+xl[1].y)*2,m%=(xl[1].x+xl[1].y);
		for(int i=2;i<n;i++){
			if(xl[i].x+xl[i+1].x<xl[1].x+xl[1].y) m+=xl[1].x+xl[1].y-xl[i].x-xl[i+1].x,flag[i]=flag[i+1]=1,maxx=max(maxx,xl[i+1].x),i+=2;
			else break;
		}
		ans+=m/(xl[1].x+xl[1].y)*2,m%=(xl[1].x+xl[1].y);
		if(m+maxx>=xl[1].x+xl[1].y) m+=maxx-xl[1].x-xl[1].y,ans++;
		for(int i=2;i<=n;i++){
			if(!flag[i]) ans+=(m>=xl[i].x),m-=xl[i].x;
			if(xl[i].x<=xl[1].x&&xl[1].x<=xl[i+1].x) ans+=(m>=xl[1].x),m-=xl[1].x,flag[1]=1;
		}
		ans+=(m>=xl[1].x)*(1-flag[1]);
		cout<<ans;
	}
	return 0;
}
