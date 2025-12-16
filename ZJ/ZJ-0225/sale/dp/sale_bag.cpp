#include<bits/stdc++.h>
#define int long long
#define pub push_back
using namespace std;
int n,m,ans,dp[300009];
struct bag{
	int v,w;
}d[200009];
signed main(){
	freopen("yl.in","r",stdin);
	freopen("out1.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>d[i].v>>d[i].w;
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d[i].w;j--){
			dp[j]=max(dp[j],dp[j-d[i].w]+d[i].v);
		}
	}
	cout<<dp[m];
	return 0;
}
