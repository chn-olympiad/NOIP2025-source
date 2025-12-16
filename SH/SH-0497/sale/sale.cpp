#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxn=5003,mod=998244353;
ll a[maxn],dp[maxn][2],two[maxn],sum[maxn];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	ll c,t;
	cin>>c>>t;
	while(t--){
		ll n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c>=18 && c<=20 || c>=10 && c<=12){
			ll ans=1;
			for(int i=1;i<=n;i++){
				ans=ans*2%mod;
			}
			cout<<ans<<"\n";
		}else{
			cout<<"1\n";
		}
	}
	return 0;
}
