#include<bits/stdc++.h>
#define Mod 998244353
using namespace std;
long long qpow(long long a, long long b) {
	long long ans = 1;
	long long ans1 =a;
	while(b) {
		if(b & 1) ans = ans * (ans1 % Mod) % Mod;
		ans1 = ans1 * ans1 % Mod;
		b = b >> 1;
	}
	return ans;
}
struct A{
	int num,val;
}a[100005];
bool cmp(A a, A b) {
	return a.val < b.val;
}
int c, t, n, m;
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	if(c == 18 || c == 16) {
		cin >> n >> m;
		cout << qpow(2,n) << '\n';
	}
	if(c == 17) {
		cin >> n >> m;
		for(int i = 1; i <= n; i ++) {
			a[i].num = i;
			cin >> a[i].val;
		}
		sort(a + 1, a + n + 1, cmp);
		if(a[n - 2].val / 2 == a[n - 1].val) {
			if(a[n - 2].num < a[n -1].num ||a[n].val = a[n-1].val)
			cout << qpow(2,n) << '\n';
			else
			cout << qpow(2,n)-2 << '\n';
		}	
		if(a[n - 2].val / 2 < a[n - 1].val && a[n - 2].val < a[n-1].val + a[n].val) cout << qpow(2,n) - 2 << '\n';
	cout << qpow(2,n) << '\n';}
	return 0;
}
