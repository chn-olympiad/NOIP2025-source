#include<bits/stdc++.h>
#define maxm 10000000
#define ll long long
using namespace std;
ll n,m;
ll dp[maxm];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool allsame=1;
	ll minx=2e9;
	vector<ll> w,v;
	for(ll i=1;i<=n;i++){
		ll x,y;
		cin>>x>>y;
		ll two=(x+y);
		ll sum=m/two+1,cnt=0,xv=1;
		while(true){
			if(cnt+xv>=sum)break;
			cnt+=xv;
			w.push_back(two*xv);
			v.push_back(2*xv);
			xv*=2;
		}
		for(ll j=1;j<=sum-cnt;j++){
			w.push_back(two);
			v.push_back(2);
		}
		w.push_back(x);
		v.push_back(1);
		allsame=allsame&&(x==y);
		minx=min(minx,x);
	}
	if(allsame){
		cout<<(m/minx)<<"\n";
		return 0;
	}
	for(ll i=0;i<w.size();i++){
		for(ll j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
		}
	}
	cout<<dp[m]<<"\n";
	return 0;
}
