#include <bits/stdc++.h>
using namespace std;
#define in(s) freopen(s,"r",stdin)
#define out(s) freopen(s,"w",stdout)
typedef long long ll;
typedef unsigned long long ull;
const ll N = 5e4+5;

ll n,Q;
ll arr[N],brr[N],sum[N];
ull tep,ans;
ll x,y;
deque<ll> dq;
ll i,j;

int main(){
	in("query.in");
	out("query.out");
	scanf("%lld",&n);
	for(i=1;i<=n;i++){
		scanf("%lld",&arr[i]);
		sum[i] = sum[i-1]+arr[i];
	}
	scanf("%lld",&Q);
	while (Q--){
		ans = 0;
		for(int i=1;i<=n;i++)	brr[i] = LONG_LONG_MIN;
		dq.clear();
		scanf("%lld%lld",&x,&y);
//		dq.push_back(0);
		for(i=x;i<=n;i++){
			while (!dq.empty() && i-dq.front() > y)				dq.pop_front();
			while (!dq.empty() && sum[dq.back()] >= sum[i-x])	dq.pop_back();
			dq.push_back(i-x);
			for(j=dq.front()+1;j<=i;j++)	brr[j] = max(brr[j],sum[i]-sum[dq.front()]);
		}
		for(int i=1;i<=n;i++){
			brr[i] *= i;
			if (brr[i] < 0){
				tep = brr[i]+(1ll<<63);
				ans ^= tep+(1ll<<63);
			}else{
				ans ^= brr[i];
			}
		}
//		cout << ans << endl;
//		cout << endl;
		printf("%llu\n",ans);
	}
	return 0;
}
/*

4
2 4 -5 1
3
1 2
3 4
1 4


*/

