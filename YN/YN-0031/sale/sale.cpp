#include<bits/stdc++.h>
using namespace std;
int a[5010];
const long long mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) scanf("%d",&a[i]);
		long long ans=1;
		for(int i=1;i<=n;i++){
			ans*=2ll;
			ans%=mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
