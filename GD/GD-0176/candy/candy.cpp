#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
#define N 500010
using namespace std;
ll a[N];
ll ans,sum;
ll n,m,k,mi=1e18;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll x,y;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x>>y;
		a[i]=x;
		mi=min(mi,x+y);
	}
	sort(a+1,a+n+1);
	ll nw=m;
	ans=(nw/mi)*2;
	for(int i=1;i<=n;i++){
		sum++;
		nw-=a[i];
		if(nw<0)break;
		ans=max(ans,sum+1ll*(nw/mi)*2);
	}
	cout<<ans;
	return 0;
}
