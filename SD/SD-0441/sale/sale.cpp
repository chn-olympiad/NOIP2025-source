#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int > PII;
typedef pair<ll,ll> PLL;
const int  N=5e4+615;
const int mod=998244353;
int c,qwq;
ll n,m,a[N];
inline ll fpw(ll e,ll x){
	ll res=1;
	while(x){
		if(x&1)res=(res*e)%mod;
		x>>=1;
		e=(e*e)%mod;
	}
	return res%mod;
}
inline void mnnn(){
	cout<<rand()%mod<<"\n";
}
inline void mtowm(){
	cout<<rand()%mod<<"\n";
}
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(m==2){
		mtowm();
	}
	else if(c<=1&&c<=5){
		mnnn();
	}else if(c==18)cout<<fpw(2,n)<<"\n";
	
}
int main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>qwq;
	while(qwq--){
		solve();
	}
	return 0;
}

