#include<iostream>
#include<cstdio>
#include<cstring>
#include<string>
#include<cstdlib>
#include<vector>
#include<set>
#include<stack>
#include<queue>
#include<map>
#include<algorithm>
#include<cmath>
#include<iomanip>
#define FOR(i,m,n) for(long long i=m;i<=n;i++)
#define FRO(i,m,n) for(long long i=m;i>=n;i--)
#define pll pair<long long,long long>
typedef long long ll;
typedef unsigned int uint;
typedef unsigned long long ull;
using namespace std;
const ll N=2e5+5,mod=998244353;
ll a[N],fac[N],inv[N],pw[N];
ll binpow(ll x,ll y){
	x%=mod;ll res=1;
	while(y){
		if(y&1)res=res*x%mod;
		x=(x*x)%mod;y>>=1;
	}
	return res;
}
bool cmp(ll x,ll y){
	return x>y;
}
inline ll C(ll x,ll y){
	if(x-y<0)return 0;
	return fac[x]*inv[y]%mod*inv[x-y]%mod;
}
void solve(){
	ll n,m;
	cin>>n>>m;
	FOR(i,1,n){
		cin>>a[i];a[i]*=2;
	}
	sort(a+1,a+1+n,cmp);
	ll sum=0;
	a[0]=1e17;
	a[n+1]=0;
	FOR(i,1,n){
		ll x=a[i]/2;
		ll l=i,r=n;
		while(l<r){
			ll mid=(l+r+1)>>1;
			if(a[mid]<=x){
				r=mid-1;
			}
			else l=mid;
		}
		r=l;
		ll pos=i-1;
		FRO(j,l,i+1){
			while(a[pos]/2<a[j])pos--;
			while(a[r]+a[j]>=a[i]&&r<=n)r++;
			if(a[r]+a[j]<a[i])
			sum=(sum+pw[n-r+1]*C(j-2,m-2-(i-1))%mod)%mod;
		}
	}
	cout<<(binpow(2,n)-sum+mod*mod)%mod<<endl;
}
int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll c,t;
	cin>>c>>t;
	fac[0]=1;
	pw[0]=1;
	FOR(i,1,N-3)pw[i]=pw[i-1]*2%mod;
	FOR(i,1,N-3)fac[i]=fac[i-1]*i%mod;
	inv[N-3]=binpow(fac[N-3],mod-2);
	FRO(i,N-4,0)inv[i]=inv[i+1]*(i+1)%mod;
	while(t--)solve();

	return 0;
}
/*
0 1
7 5
7 6 5 4 3 2 1


*/




