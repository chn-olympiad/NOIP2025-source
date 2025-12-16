#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		int n,m;scanf("%d%d",&n,&m);
		int x;for(int i=1;i<=n;++i)scanf("%d",&x);
		int r=1;
		for(int i=1;i<=n;++i)r=r*2%mod;
		printf("%d\n",r);

	}
}