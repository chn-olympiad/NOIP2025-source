#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e7+10;
const int inf=0x3f3f3f3f3f3f3f3f;
int n,m,a[N],minn,ans,dp[N];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=inf;
	for(int i=1,x;i<=n;i++){
		cin>>a[i]>>x;
		minn=min(minn,a[i]+x);
	}
	if(m<N){
		a[++n]=minn;
		for(int i=1;i<=n;i++){
			if(i<n){
				for(int j=m;j>=a[i];j--){
					dp[j]=max(dp[j],dp[j-a[i]]+1);
				}
			}else{
				for(int j=a[i];j<=m;j++){
					dp[j]=max(dp[j],dp[j-a[i]]+2);
				}
			}
		}	
	}else{
		ans=2*(m/minn);
		m%=minn;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=a[i];j--){
				dp[j]=max(dp[j],dp[j-a[i]]+1);
			}
		}
	}
	cout<<dp[m]+ans;
	return 0;
}
