#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
const int mod=998244353;
int n,m,c,t;
ll a[N],v[N],ans;
ll quick_pow(ll a,ll b){
	a%=mod;
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
bool checkA(){
	for(int i=1;i<n;i++){
		if(a[i]!=a[i+1])return 0;
	}
	return 1;
}
ll solve1(){
	ll mi=a[1];
	bool f=1;
	for(int i=2;i<=n;i++){
		if(a[i]<2*mi){
			f=0;
			break;
		}
	}
	if(a[1]==a[2])f=1;
	if(!f)return (quick_pow(2,n)-1+mod)%mod;
	return quick_pow(2,n);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		sort(a+1,a+n+1);
		if(checkA())printf("%lld\n",quick_pow(2,n));
		else if(m==2*n-1)printf("%lld\n",quick_pow(2,n));
		else if(m==2*n-2)printf("%lld\n",solve1());
	}
	return 0;
} 
