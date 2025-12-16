#include<bits/stdc++.h>
#define rep(u,x,y) for(auto u=x;u<=y;++u)
#define per(u,x,y) for(auto u=x;u>=y;--u)
typedef long long ll;
const int N=1e6+10;
using namespace std;
ll n,mx=LONG_LONG_MAX,m,ans,a[N],x;
ll solve(ll x){return 2ll*(x/mx);}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	rep(i,1,n)cin>>a[i]>>x,mx=min(mx,a[i]+x);
	sort(a+1,a+1+n);
	ans=solve(m);
	rep(i,1,n){
		if(m>=a[i])ans=max(ans,1ll*i+solve(m-a[i])),m-=a[i];
		else break;
	}
	cout<<ans;
	return 0;
}
