#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5005 , MOD = 998244353;
int cs , T;
int n , m , a[N];
int Qpow(int x , int p)
{
	int res = 1;
	for(; p ; p >>= 1 , x = (ll)x * x % MOD)
		if(p & 1)res = (ll)res * x % MOD;
	return res;
}
int Solve()
{
	cin >> n >> m;
	for(int i = 1 ; i <= n ; i++)
		cin >> a[i];
	sort(a + 1 , a + n + 1);
	cout << Qpow(2 , n) << "\n";
	return 0;
}
int main()
{
	freopen("sale.in" , "r" , stdin);
	freopen("sale.out" , "w" , stdout);
	cin >> cs >> T;
	while(T--)Solve();
	return 0;
}