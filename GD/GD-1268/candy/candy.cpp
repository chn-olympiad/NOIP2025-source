#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+1,M=1e4+1;
struct Candy{
	int x,y;
}a[N];
int n,m,w[N<<1],dp[M];
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
		w[(i<<1)-1]=a[i].x;
		w[i<<1]=a[i].x+a[i].y;
	}
	n<<=1;
	for(int i=1;i<=n;i++){
		if(i&1)
			for(int j=m;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+1);
		else
			for(int j=w[i];j<=m;j++)
				dp[j]=max(dp[j],dp[j-w[i]]+2);
	}
	cout<<dp[m];
	return 0;
}
