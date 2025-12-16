#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=2e5+10;
const ll inf=1e18+10;
ll n,m;
struct cand{
	ll x,y;
	ll sm;
}candies[N]; 
bool cmp(cand a,cand b){
	return a.x<b.x;
}
ll ans=0;
ll cnt[N];
ll minn=inf,mini;
ll calc(ll m){
	ll res=0;
	res+=m/minn*2;
	return res;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	ll mm=m;
	for(int i=1;i<=n;i++){
		cin>>candies[i].x>>candies[i].y;
		candies[i].sm=candies[i].x+candies[i].y;
	}
	sort(candies+1,candies+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(minn>candies[i].sm){
			minn=candies[i].sm;
			mini=i;
		}
	}
	candies[n+1].x=inf;
	candies[n+1].y=inf;
	candies[n+1].sm=inf+inf;
	ll nsm=0;
	for(int i=0;i<=n;i++){
		nsm+=candies[i].x;
		if(nsm>m){
			break;
		}
		ans=max(ans,i+calc(m-nsm));
	}
	cout<<ans<<"\n";
	
	return 0;
}
/*
//freopen(
//freopen(
IOI AK ME
IOI AK ME
求上迷惑行为 
*/
