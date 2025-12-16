#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pdd;
const int N = 1e5 + 31;

int n,x[N],y[N],a[N];
ll m;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	int tmp = 2e9;
	for(int i = 1;i <= n;i++){
		scanf("%d%d",&x[i],&y[i]);
		tmp = min(tmp,x[i] + y[i]);
	}
	sort(x + 1,x + n + 1);
	ll ans = (m / tmp) * 2,res = ans;
	m %= tmp;
	for(int i = 1;i <= n;i++){
		m -= x[i]; res++;
		if(m < 0)
			m += tmp, res -= 2;
		ans = max(ans,res);
	}
	printf("%lld\n",ans);
	return 0;
} 
