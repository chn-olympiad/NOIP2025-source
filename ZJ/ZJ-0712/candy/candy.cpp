#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 100010;
ll a[N],b[N],c[N];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	ll sum = 0;
	scanf("%lld%lld",&n,&m);
	for(int i = 1; i <= n; i++){
		scanf("%lld%lld",&a[i],&b[i]);
		c[i] = a[i] + b[i];
		sum += a[i];
	}
	sort(c + 1,c + n + 1);
	ll cnt = 0,ans = 0;
	if(m >= sum)cnt = (m - sum) / c[1],m -= cnt * c[1];
	sort(a + 1,a + n + 1);
	for(int i = 0; i <= n; i++){
		if(i >= 1)a[i] += a[i - 1];
		if(a[i] > m)break;
		ans = max(ans,cnt * 2 + i + (m - a[i]) / c[1] * 2);
		//cout << a[i] << " " << m - a[i] << " " << c[1] << endl;
	}
	printf("%lld",ans);
	return 0;
}