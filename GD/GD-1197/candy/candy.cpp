#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e5+5,maxm=1e18+5;
ll dp[maxn];
ll n,m;
ll v[maxn],w[maxn];
pair<ll,ll> awa[maxn*2];
ll ans=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>v[i]>>w[i];
		w[i]+=v[i];
		awa[i*2-1].first=2*v[i];
		awa[i*2-1].second=1;
		awa[i*2].first=w[i];
		awa[i*2].second=2;
	}
	sort(awa+1,awa+2*n+1);
	for(int i=1;i<=2*n;i++){
		//cout<<awa[i].first<<" "<<awa[i].second;
		if(awa[i].second==1&&m>awa[i].first/2){
			m-=awa[i].first/2;
			ans++;
		}else{
			ans+=(m/awa[i].first)*2;
			m%=awa[i].first;
		}
	}
	cout<<ans;
	return 0;
}
