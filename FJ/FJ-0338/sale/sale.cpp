#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod = 998244353;
const int N = 5e4+7;
int a[N];
int c,t,n,m;
ll ppp(int a,int p){
	ll res = 1,r=a;
	while(p){
		if(p&1){
			res = res*r%mod;
		}
		r = r*r%mod;
		p = p>>1;
	}
	return res%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		printf("%lld\n",ppp(2,n));
	}
	return 0;
}
