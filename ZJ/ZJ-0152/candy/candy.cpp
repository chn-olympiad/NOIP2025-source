#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 2e5 + 5;
int n,m,a[N],minn = 1e18 + 5,sum,ans;
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y; scanf("%lld%lld",&x,&y);
		a[i] = x,minn = min(minn,x + y);
	}
	sort(a+1,a+n+1);
	ans = m / minn * 2;
	for(int i=1;i<=n;i++){
		sum += a[i];
		if(sum > m) break;
		ans = max(ans,(m - sum) / minn * 2 + i);
	}
	printf("%lld\n",ans);
	return 0;
}
