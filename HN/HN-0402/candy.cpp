#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m;
int dp[1005][10005];
int a[100005],b[100005];
int mn=LLONG_MAX;
void code1(){
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
		a[i]+=a[i-1];
	int mx=0;
	for(int shuliang=0,jiage=0;jiage<=m;shuliang++,jiage+=mn){
		int Km=m-jiage,ans=0;
		int id=upper_bound(a+1,a+n+1,Km)-a-1;
		ans=id;
		mx=max(mx,shuliang*2+ans);
	}
	cout<<mx<<endl;
	return;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		mn=min(mn,a[i]+b[i]);
	}
	if(m>=10000||n>=1000){
		code1();
		return 0;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j<a[i])dp[i][j]=dp[i-1][j];
			else dp[i][j]=max(dp[i-1][j-a[i]]+1,dp[i-1][j]);
		//cout<<i<<' '<<j<<' '<<dp[i][j]<<endl;
		}
	}
	//for(int i=1;i<=m;i++){
		//cout<<i<<' '<<dp[n][i]<<endl;
	//}
	int mx=0;
	for(int shuliang=0,jiage=0;jiage<=m;shuliang++,jiage+=mn){
		mx=max(mx,shuliang*2+dp[n][m-jiage]);
	}
	cout<<mx<<endl;
	return 0;
}
