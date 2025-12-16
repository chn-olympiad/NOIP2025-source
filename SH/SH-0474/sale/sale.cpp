#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5010,P=998244353;
ll n,m,a[N];
ll c,t;
void Main(){
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>a[i];
	if(c==18){
		ll ans=1,x=2;
		while(n){
			if(n&1)ans=ans*x%P;
			x=x*x%P;
			n>>=1;
		}
		cout<<ans<<'\n';
		return ;
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)Main();
	return 0;
}
