#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5005,mod=998244353;
int c,t,n,m,a[N];
ll bpow(int x,int y){
	ll res=1;
	while(y){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		printf("%lld\n",bpow(2,n));
	}
	return 0;
}
