#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
#include<vector>
#define ll long long
using namespace std;
int n;
ll m;
ll a[100005],b[100005];
ll sum[100005];
ll dp[100005];
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll minn=1e18;
	for(int i=1;i<=n;i++){
		cin>>a[i]>>b[i];
		minn=min(minn,a[i]+b[i]);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	ll ans=0;
	for(int i=0;i<=n;i++){
		if(sum[i]<=m) ans=max(ans,i+(m-sum[i])/minn*2);
		else break;
	}
	cout<<ans;
	return 0;
}
