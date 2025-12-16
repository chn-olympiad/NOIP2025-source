#include<bits/stdc++.h>
using namespace std;
using ll = long long;

const int MOD = 998244353;

ll qpow(ll a,ll b)
{
	ll res = 1;
	while(b)
	{
		if(b & 1) res = res * a % MOD;
		a = a * a % MOD;
		b>>=1;
	}
	return res % MOD;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int c,t;
	cin >> c>>t;
	while(t--)
	{
		int n,m;
		cin>> n>> m;
		for(int i =1 ;i<=n;i++)
		{
			int x;
			cin >> x;
		}
		cout << qpow(2,n) <<"\n";
	}
	return 0;
} 
/*
0 1
3 2
1 3 5
*/
