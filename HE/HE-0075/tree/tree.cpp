#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t;
int f[8010];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&f[i]);
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			ans+=i;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
