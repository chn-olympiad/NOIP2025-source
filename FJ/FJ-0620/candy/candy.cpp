#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+2;
int n, m;
int x[MAXN],y[MAXN];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>n>>m;
	bool flag=1;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) flag=0;
	}
	if(flag){
		sort(x+1,x+1+n);
		if(m%x[1]==0){
			cout<<m/x[1]<<endl;
			return 0;
		}
		int cnt=m/x[1],w=m-x[1]*(m/x[1]);
		for(int i=1;i<=n;i++){
			if(w%x[i]==0){
				cnt=cnt+w/x[i];
				w=0;
				break;
			}
			cnt+=w/x[i];
			w=w-x[i]*(w/x[i]);
			if(w<x[i]) w+=x[i],cnt-=1;
			if(w==0) break;
		}
		cout<<max(m/x[1],cnt)<<endl;
		return 0;
	}
	vector<vector<int>> dp(n+1,vector<int>(m+1,0));
	long long ans=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m,j-(j%2==0?(x[i]+y[i])*j/2:x[i]*(j/2+1)+y[i]*j/2)>=0;j++){
			dp[i][j]=max(dp[i][j-1],dp[i][j-(j%2==0?(x[i]+y[i])*j/2:x[i]*(j/2+1)+y[i]*j/2)]+j);
			ans=max(ans,dp[i][j]*1LL);
		}
	}
	cout<<ans<<endl;
	return 0;
}
