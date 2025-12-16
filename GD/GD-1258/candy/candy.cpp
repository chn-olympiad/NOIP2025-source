#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5,inf=0x3f3f3f3f3f3f3f3f;
struct Node{
	int v,w;
}a[62*N+7];
int num,dp[2][5007],p;
int n,m;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	for(int i=1;i<=5000;i++)dp[0][i]=dp[1][i]=inf;
	for(int i=1;i<=n;i++){
		int x,y;
		cin>>x>>y;
		a[++num]=(Node){1,x};
		int j=0;
		while(x+y<<j+1<=m)j++;
		for(j;j>=0;j--){
			if(x+y<<j>m)continue;
			a[++num]=(Node){2<<j,x+y<<j};
		}
	}
	int ans=0;
	for(int i=1;i<=num;i++){
		//cout<<a[i].v<<' '<<a[i].w<<'\n';
		p^=1;
		for(int j=0;j<=5000;j++){
			dp[p][j]=dp[p^1][j];
			if(a[i].v<=j)dp[p][j]=min(dp[p][j],dp[p^1][j-a[i].v]+a[i].w);
			//cout<<dp[p][j]<<' ';
			if(dp[p][j]<=m)ans=max(ans,j);
		}
		//cout<<'\n';
	}
	cout<<ans<<'\n';
	return 0;
}
