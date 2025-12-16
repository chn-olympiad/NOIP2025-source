#include <bits/stdc++.h>
using namespace std;
#define int long long
#define eb emplace_back
#define F first
#define S second
#define test(x) cerr << "Test: " << (x) << '\n';
const int N = 2e5 + 19;
int n, m, x[N], y[N];
signed main() {
	freopen("candy.in","r",stdin); freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for (int i=1;i<=n;++i) scanf("%lld%lld",&x[i],&y[i]);
	int mn=2e18;
	for (int i=1;i<=n;++i) mn=min(mn,x[i]+y[i]);
	sort(x+1,x+1+n);
	int ans=0,sum=0;
	for (int i=0;i<=n;++i) {
		sum+=x[i];
		if (sum<=m) ans=max(ans,i+((m-sum)/mn*2));
	} printf("%lld\n",ans);
	return 0;
}
/*
8.33 code finished.
8.35 passed all.
*/

/*
那一天的忧郁 忧郁起来
那一天的寂寞 寂寞起来
连同这个 炎炎夏日 万般滋味 那个你
都化作了烙印在我心里
挥之不去柠檬的香气
*/