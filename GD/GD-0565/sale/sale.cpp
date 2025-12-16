#include<bits/stdc++.h>
using namespace std;
#define  ll long long
bool cmp(ll x,ll y) {
	return x>y;
}
ll suan(ll n) {
	ll ans=1;
	for(ll i=1; i<=n; i++)
		ans=(ans*2)%998244353;
	return ans;
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	for(ll tt=1; tt<=t; tt++) {
		ll n,m,a[5010];
		cin>>n>>m;
		for(ll i=1; i<=n; i++)
			cin>>a[i];
		if((c<=9&&c>=7)||(c<=15&&c>=14)) {
			ll sum=1,ans=0;
			sort(a+1,a+n+1,cmp) ;
			for(ll i=2; i<=n; i++)
				if(a[i]==a[i-1])
					sum++;
				else
					break;
			if(sum==1)
			{
				ll a1=1;
				for(ll i=sum+1;i<=n;i++)
				if(a[1]>=a[i]*2)
				a1*=2;
				ans+=a1+suan(n-sum);
				ans%=99824435;
				cout<<ans<<endl;
				continue;
			}
			if(sum!=1)
			{
				ll a1=1;
				for(ll i=sum+1;i<=n;i++)
				if(a[1]>=a[i]*2)
				a1*=2;
				ans+=(((suan(sum)-sum-1)*suan(n-sum))%998244353);
				ans+=(((sum+1)*a1%)998244353);
				cout<<ans<<endl;
			}
		}
        if(c==18)
        cout<<suan(n)<<endl;
	}
	return 0;
}
