#include<bits/stdc++.h>
using namespace std;
int c,t;
int value[10005];
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++){
		int m,n;
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&value[i]);
			value[i]=value[i]*2;
			}
		long long ans=0;
		for(int i=1;i<=n;i++){
			ans+=(n*2)%998244353;
			}
		printf("%lld",ans);
	}
	return 0;
}
