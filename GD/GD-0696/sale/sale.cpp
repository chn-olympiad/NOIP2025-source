#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
int c,TT,n,m,a[5010];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&TT);
	while(TT--){
		ll ans=1;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",a+i);
		for(int i=1;i<=n;i++){
			ans*=2;
			if(ans>=mod) ans%=mod; 
		}
		printf("%lld\n",ans);
	}
	return 0;
}
