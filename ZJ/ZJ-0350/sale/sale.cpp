#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;

ll c,T;
ll n,m;
ll a[100010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		ll flag=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(i!=1&&a[i-1]!=a[i])flag=0;
		}
		if(flag){
			ll ans=1;
			ll a=1,b=1,c=1;
			for(int i=1;i<=n;i++){
				a=a*i%mod;
			}
			for(int i=1;i<=m;i++){
				b=b*i%mod;
			}
			for(int i=1;i<=n-m;i++){
				c=c*i%mod;
			}
//			cout<<a<<" "<<b<<" "<<c<<"\n";
			ll sum=0;
			for(int i=1;i<=n-m+1;i++){
				ans=ans*a%mod;
				ans=ans/(b*c%mod);
				if(i!=n-m+1){
					b=b*(m+i)%mod;
					c=c/(n-m+1-i);
				}
				sum+=ans;
				ans=1;
			}
			cout<<sum<<"\n";
			continue;
		}
		
	}
	return 0;
}
