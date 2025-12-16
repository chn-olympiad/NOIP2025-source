#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=5020,MOD=998244353;
ll kk,t,n,m,ans;
ll a[N];
bool kkk,b[N];

ll pow(ll k){
	ll res=1,mm=2;
	while(k){
		if(k&1)res=res*mm%MOD;
		mm=mm*mm%MOD;k>>=1;
	}
	return res;
}

void solve(){
	ans=0;kkk=1;
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++){
		scanf("%lld",a+i);
		if(i>1&&a[i]!=a[i-1])kkk=0;
	}
	if(m==2){
		sort(a+1,a+1+n);
		ll l=0,r=n;
		while(l+1!=r){
			ll mid=(l+r)>>1;
			if(a[mid]*2<=a[n])l=mid;
			else r=mid;
		}
		for(ll i=r;i<n;i++){
			l=0,r=i;
			while(l+1!=r){
				ll mid=(l+r)>>1;
				if(a[mid]+a[i]<a[n])l=mid;
				else r=mid;
			}
			ans=(ans+pow(l))%MOD;
		}
		printf("%lld\n",(pow(n)-ans+MOD)%MOD);
		return;
	}
	if(kkk){printf("%lld\n",pow(n));return;}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&kk,&t);
	while(t--)solve();
	return 0;
}
