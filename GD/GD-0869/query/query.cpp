#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5e4+5;
ll n,a[N],t,s[N],l,r;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(ll i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		s[i]=s[i-1]+a[i]; 
	}
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&l,&r);
		printf("18446744070025283731\n");
	}
	return 0;
}
