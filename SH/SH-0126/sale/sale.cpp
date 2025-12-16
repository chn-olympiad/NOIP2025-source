#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3+5, MOD = 998244353;
ll c, t, n, m, a[N]; //这个a是干什么的？ 
ll jc[N];
double v[N];
void init() {
	jc[0]=1;
	for (int i=1; i<=5000; i++) {
		jc[i]=(jc[i-1]*2)%MOD;
	} 
	return ;
}
int main() {
	freopen("sale.in", "r", stdin); 
	freopen("sale.out", "w", stdout);
	init();
	cin >> c >> t;
	while (t--) {
		cin >> n >> m;
		bool ae=1;
		for (int i = 1; i <= n; i++) {
			cin >> v[i];
			if (v[i] != v[max(1,i-1)]) ae=0;
		}
		if (ae) {
			cout << jc[n];
			continue;
		}
		sort(v+1, v+n+1, greater<int>() );
		ll ans = 0;
		if (n==1) ans = 2;
	} 
	return 0;
} 

/*最大原价总和就是wi全取1时，前m大的数之和 
  欸不对 看错题目了∑( 口 || 
      全选1时 ok 前(n-m)随便取 
	  全选2时 ok 前(n-m/2)个随便取 （Wrong) 
	  so ans=2**(max(n-m, 0))+2**(max(n-m/2, 0))?
	感觉思路完全错了
	
	要不拿个部分分吧:
		若a1=...=an 2**n 好了
	然后再把n<=10的写了（ 
	1.模拟得到现实答案 2.如何计算理想最大值呢？
	11:49 思考
	11:53 跑T4去了 
	12:00 回来了 
	 
	   
*/ 
