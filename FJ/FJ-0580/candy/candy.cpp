#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100005],y[100005],minn = -1,ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(ll i = 1;i <= n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if(minn == -1)minn = x[i] + y[i];
		else minn = min(x[i] + y[i],minn);
	}
	sort(x + 1,x + n + 1);
	ans = m / minn * 2;
	for(ll i = 1;i <= n;i++){
		m -= x[i];
		if(m < 0)break;
		ans = max(m / minn * 2 + i,ans);
	}
	printf("%lld",ans);
	return 0;
}
