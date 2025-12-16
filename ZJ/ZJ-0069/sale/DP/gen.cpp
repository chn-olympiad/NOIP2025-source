#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
mt19937_64 rnd(chrono::system_clock::now().time_since_epoch().count());
ll Random(ll l , ll r){return rnd() % (r - l + 1) + l;}
int main()
{
	freopen("sale.in" , "w" , stdout);
	int c = 1 , T = 10;
	cout << c << " " << T << "\n";
	while(T--)
	{
		int n = Random(1 , 20) , m = Random(1 , 2 * n - 1);
		int r = 1 << Random(2 , 10) , l = rnd() & 1 ? r / 2 : 0;
		cout << n << ' ' << m << "\n";
		for(int i = 1 ; i <= n ; i++)
			cout << Random(l + 1 , r) << " \n"[i == n];
	}
	return 0;
}