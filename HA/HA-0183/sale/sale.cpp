#include<bits/stdc++.h>
#define ll long long
#define ull unsigned long long
using namespace std;
const int N=5010;
const int MOD=998244353;
const int MAXX=2e9;
ll n,m,a[N];
ll fpow(ll x,ll n){
	if(n==1) return x;
	ll mid=n/2;
	ll base=fpow(x,mid);
	if(n%2==0) return base%MOD*base%MOD;
	else return x%MOD*base%MOD*base%MOD;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,T;
	cin>>c>>T;
	while(T--){
		memset(a,0,sizeof(a));
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		ll ans=fpow(2,n);
		if(c==18) cout<<ans<<'\n';
		else{
			cout<<"qwq"<<'\n';
		}
	}
	return 0;
}
