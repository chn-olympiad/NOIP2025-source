#include<bits/stdc++.h>
#define ll long long
#define a first
#define b second
using namespace std;
ll n,m;
ll sg[100010];
ll db[100010];
ll cnt_sg;
ll only_db;
ll dp[100010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(ll i=1;i<=n;i++){
		ll x,y;
		cin >> x >> y;
		sg[i]+=x;
		db[i]+=x+y;
	}
	sort(sg+1,sg+n+1);
	sort(db+1,db+n+1);
	only_db=db[1];
	for(ll i=1;i<=n;i++){
		dp[i]=dp[i-1]+sg[i];
	}
	ll ans=0;
	for(ll i=0;i<=n;i++){
		if(dp[i]<=m){
			ans=max(ans,i+(m-dp[i])/only_db*2);
		}
	}
	cout << ans;
	
	
	
	return 0;
}

