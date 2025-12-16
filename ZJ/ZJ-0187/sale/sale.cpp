#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define p 998244353
int c,T; 
int n,a[5005],m;
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%p;
		b>>=1;a=a*a%p;
	}
	return res;
}

void solve(){
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	printf("%lld\n",ksm(2,n));
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
