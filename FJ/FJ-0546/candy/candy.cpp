#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

ll n,m,ans;
ll w1[100011],w2[100011];

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i=1;i<=n;i++) {
		ll x,y;
		scanf("%lld%lld",&x,&y);
		w1[i] = x;
		w2[i] = x + y;
	}
	sort(w1 + 1,w1 + n + 1);
	sort(w2 + 1,w2 + n + 1);
	for(ll i=1;i<=n;i++)
		w1[i] += w1[i - 1];
	for(ll i=0;i<=n;i++) {
		ll res = m - w1[i];
		if (res < 0)
			break;
		ans = max(ans,i + res / w2[1] * 2ll);
	}
	printf("%lld",ans);
	return 0;
}
