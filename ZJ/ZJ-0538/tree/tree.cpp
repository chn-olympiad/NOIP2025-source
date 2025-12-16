#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,a[8005];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<n;i++)scanf("%lld",&a[i]),m+=a[i];
		printf("%lld\n",m);
	}
	return 0;
}