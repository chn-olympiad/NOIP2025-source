#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef long double ld;
#define MAXN 50005
#define mod ll(pow(2,64))
ll n,q,L,R;
ll a[MAXN],ans[MAXN];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n;
	for(ll i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--){
		cin>>L>>R;
		ll sum=0,pos=0;
		for(ll i=1;i<=n;i++){
			for(ll j=i;j<=i+L;j++){
				sum+=a[i];
			}
			ans[i]=sum;
			sum=0;
		}
		for(ll i=2;i<=n;i++){
			ans[i]=max(ans[i],ans[i-1]);
		}
		ll res=ans[1]%mod;
		for(ll i=2;i<=n;i++){
			res^=((i*ans[i])%mod);
		}
		cout<<res<<"\n";
	}
	return 0;
}
/*
花式技巧像钻石般稀有
早已不是我的title
让自己变成全能的怪兽
See U
Next level
Loog time no see huh
又势在必得
莫比乌斯闭合 
*/
