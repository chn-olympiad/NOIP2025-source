#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=100000,inf=2e18;
ll n,m;
struct cd{
	ll x,y;
}c[MAXN+5];
bool cmp(cd a,cd b){
	return a.x<b.x;
}
void work(){
	cin>>n>>m;
	ll mini=inf;
	for(ll i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		mini=min(mini,c[i].x+c[i].y);
	}
	ll ans=0;
	sort(c+1,c+n+1,cmp);
	ll sum=0;
	ll tt=m/mini;
	ans=tt*2;
	for(ll i=1;i<=n;i++){
		sum+=c[i].x;
		if(sum>m) break;
		ll tot=(m-sum)/mini; 
		ans=max(ans,tot*2+i);
	}
	cout<<ans<<"\n";
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	work();
	return 0;
}
