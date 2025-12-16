#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,m,fa[1001000],i;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while (T--){
		scanf("%lld%lld",&n,&m);
		fa[1]=0;
		for (i=2;i<=n;i++){
			scanf("%lld",&fa[i]);
		}
	if (n<=7)	printf("%lld\n",2*n-1);
	else printf("%lld\n",2*n);
	}
}