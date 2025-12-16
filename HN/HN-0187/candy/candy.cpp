#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m;
struct node{
	int xi,yi;
}cd[N];
int dp[N];
int ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>cd[i].xi>>cd[i].yi;
	}
	if(n==1){
		ans+=(m/(cd[1].xi+cd[1].yi))*2;
		m%=(cd[1].xi+cd[1].yi);
		if(m>=cd[1].xi)ans++;
		cout<<ans<<'\n';
		return 0;
	}
	for(int i=1;i<=m;i++){
		for(int j=1;j<=n;j++){
			for(int k=1;k*cd[j].xi<=i;k++){
				dp[i]=max(dp[i],dp[i-k*cd[j].xi]+k);
			}
		}
	}
	for(int i=1;i<=m;i++)ans=max(ans,dp[i]);
	cout<<ans<<'\n';
    return 0;
}
