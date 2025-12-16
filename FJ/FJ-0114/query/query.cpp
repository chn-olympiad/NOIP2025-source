#include <bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
const unsigned long long inf = 1ll << 62;
long long n,q,a[N],l,r;
unsigned long long k,ans,s[N];
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%lld%lld",&n,&q);
	for(int i = 1; i <= n; i++) scanf("%lld",&a[i]);
	for(int i = 1; i <= n; i++) s[i] = s[i - 1] + a[i];
	while(q--){
		scanf("%lld%lld",&l,&r);
		ans = 0;
		for(int i = 1; i <= n; i++){
			k = -inf;
			for(int len = l; len <= r; len++){
				for(int j = max(1,i - len + 1); j <= min(i + 0ll,n - len + 1); j++) k = max(k,s[j + len - 1] - s[j - 1]);
			}
			ans ^= i * k;
		}
		printf("%llu\n",ans);
	}
	return 0;
}
// xia ci yi ding
