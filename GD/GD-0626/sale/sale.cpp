#include<bits/stdc++.h>
using namespace std;
const int maxn = 1e5+10;
#define Mod 998244353
#define ll long long
int w[maxn];
int c,t,n,m;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m); 
		for(int i = 0;i<n;i++) scanf("%d",&w[i]);
		ll ans = pow(2,n);
		printf("%lld\n",ans%Mod);
	}
} 
