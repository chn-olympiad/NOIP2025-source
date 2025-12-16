#include <bits/stdc++.h>
using namespace std;
#define ll unsigned long long

const ll mod=998244353;

ll c,T;
ll n,m,nm;
ll a[5100],b[5100];
ll ans;
double num;
bool fl1,fl2;

inline ll mpow(ll xx,ll yy){
	ll res=1;
	while (yy){
		if (yy&1) res=(res*xx)%mod;
		xx=xx*xx%mod;
		yy>>=1;
	}
	return res;
}

bool cmp(ll aaa,ll bbb){
	return aaa>bbb;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while (T--){
		fl1=fl2=1;
		cin>>n>>m;
		ans=mpow(2,n);
		ll ma=0;
		for (int i=1;i<=n;i++){
			cin>>a[i];
			if (a[i]!=a[i-1]&&i!=1) fl1=0;
			if (a[i]<=5e8) fl2=0;
		}
		if (m==n*2-1){
			cout<<ans<<'\n';
			continue;
		}
		if (m==n*2-2){
			sort(a+1,a+n+1,cmp);
			if (a[n]==a[n-1]||a[n]<a[n-1]*1.0/2) cout<<ans<<'\n';
			else cout<<ans-1<<'\n';
			continue;
		}
		if (fl1||fl2){
			cout<<ans<<'\n';
			continue;
		}
		
	}
	return 0;
}





