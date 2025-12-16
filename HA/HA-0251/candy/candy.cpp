#include <bits/stdc++.h>
using namespace std;
int n,t[100010],ans,dp[1010][10010],x[100010],y[100010];
long long m,minn=1e12;
bool flag1=1,flag2=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		if(x[i]!=y[i]) flag1=0;  
		if(x[i]<y[i]) flag2=0;
		minn=min(minn,1ll*x[i]+1ll*y[i]);
	}
	sort(x+1,x+1+n);
	if(flag1==1){
		cout<<m/x[1];
		return 0;
	}
	else if(flag2==1){
		long long tmp=m/minn;
		tmp*=2;
		m=m%minn;
		for(int i=1;i<=n;i++){
			if(m>=x[i]) {
				m-=x[i];
				tmp++;
			}
			else break;
		}
		cout<<tmp;
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=x[i]) dp[i][j]=max(dp[i][j],dp[i-1][j-x[i]]+1);
			//cout<<dp[i][j]<<" ";
		}
		//cout<<endl;
	}
	//cout<<minn<<endl;
	for(int i=0;i<=n;i++){
		if(m-minn*i<0) break;
		//cout<<i*2+dp[n][m-minn*i]<<endl;
		ans=max(ans,i*2+dp[n][m-minn*i]);
	}
	cout<<ans;
	return 0;
}
