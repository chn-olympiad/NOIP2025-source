#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	for(int i=1;i<=t;i++){
		int n,m;
		long long s=1;
		scanf("%d%d",&n,&m);
		for(int j=1;j<=n;j++){
			s=s*2%998244353;
		}
		printf("%lld\n",s);
	}
	return 0;
}
