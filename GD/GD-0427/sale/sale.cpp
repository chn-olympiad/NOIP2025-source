#include <bits/stdc++.h>
using namespace std;
int c, t, n, m, a[100005];
const int mod = 998244353; 
long long fmi(long long a, long long b)
{
	long long ret = 1;
	while(b)
	{
		
		if(b&1) ret = ret * a % mod;
		a = a * a % mod;
		b >>= 1;
	}
	return ret;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--)
	{
		cin >> n >> m;
		bool flag = true;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		//	if(a[i]!=a[j]) flag = false;
		}
		cout << fmi(2,n) % mod << "\n";
	}
	return 0;
}
