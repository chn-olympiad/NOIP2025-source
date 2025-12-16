#include <bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
using namespace std;

const int N=1e5+10,INF=0x3f3f3f3f;
ll n,m;
ll x[N],y[N];
pair<ll,ll> dp[1000010];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld", &n, &m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld", x+i, y+i);
	}
	for(ll i=1;i<=n;i++){
		for(ll j=1;j<=m;j++){
			dp[j].second=0;
			if(dp[j-1].first>dp[j].first){
				dp[j]=dp[j-1];
			}
			if(j>=x[i]+y[i]){
				if(dp[j-y[i]].second%2==1&&dp[j-y[i]].first+1>=dp[j].first){
					dp[j]={dp[j-y[i]].first+1,dp[j-y[i]].second+1};
				}
			}
			if(j>=x[i]){
				if(dp[j-x[i]].second%2==0&&dp[j-x[i]].first+1>=dp[j].first){
					dp[j]={dp[j-x[i]].first+1,dp[j-x[i]].second+1};
				}
			}
		}
	}
	cout << dp[m].first;
	return 0;
}
