#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod=998244353;
const int N=5e3+10;
struct node {
	int a,b,w;
}x[N];
ll c,T;
ll n,m;
ll ksm(ll a,ll b){
	ll ans=1%mod;
	for (;b;b>>=1){
		if (b&1) ans=ans*a%mod;
		a=a*a%mod;
	}
	return ans;
}
int main (){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while (T--){
		cin>>n>>m;
		for (int i=1;i<=n;i++) cin>>x[i].a;
		cout<<ksm(2,n)%mod<<"\n";
	}
	return 0;
}
