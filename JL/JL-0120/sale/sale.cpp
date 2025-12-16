#include<bits/stdc++.h>
using namespace std;
const int N=5010;
int a[N];
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=0;i<n;i++)scanf("%d",&a[i]);
		long long res=1;
		for(int i=0;i<n;i++)res*=2;
		printf("%lld\n",res);
	}
	return 0;
}
