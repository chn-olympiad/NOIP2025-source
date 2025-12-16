#include<bits/stdc++.h>
using namespace std;
long long n,a[50005],q,L,R,ans;

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld",&n);
	for(int i = 1;i <= n;i++) {
		scanf("%lld",&a[i]);
	}
	scanf("%lld",&q);
	while(q--) {
		scanf("%lld%lld",&L,&R);
		ans = a[L];
		for(int i = 2;i >= 0;i++) {
			ans = ans^(i*a[L]);
		}
		printf("%lld\n",ans);
	}
	return 0;
}

