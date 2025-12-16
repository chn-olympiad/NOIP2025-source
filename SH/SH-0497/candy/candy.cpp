#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=2e5+3;
ll x[maxn],y[maxn],sum[maxn];
ll gcd(ll a,ll b){
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll n,m,even=4e18;
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x[i]>>y[i];
		even=min(even,1ll*x[i]+1ll*y[i]);
	}
	sort(x+1,x+n+1);
	for(ll i=1;i<=n;i++){
		sum[i]=sum[i-1]+x[i];
	}
	ll out=m/even*2;
	for(ll i=1;i<=n;i++){
		if(sum[i]<=m){
			out=max(out,(m-sum[i])/even*2+i);
		}
	}
	cout<<out;
	return 0;
}
