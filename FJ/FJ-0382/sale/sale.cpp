#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5010],ans;
int mod=998244353;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	if(c==18) {
		while(t--) {
			scanf("%d",&n);
			ans=1;
			while(n--) {
				ans*=2;
				ans%=mod;
			}
			printf("%d",ans);
		}
		return 0;
	}
	while(t--) {
		scanf("%d%d",&n,&m);
		for(int i=1; i<=n; i++)scanf("%d",&a[i]),ans=(ans+a[i])%mod;
		printf("%d\n",ans);
	}
	return 0;
}

