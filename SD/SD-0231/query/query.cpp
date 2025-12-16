#include <iostream>
#define endl '\n';
using namespace std;

const int N = 5e4 + 10;
typedef unsigned long long ULL;
typedef long long LL;
int n, q;
LL a[N];

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1; i <= n; i++)
	{
		cin >> a[i];
		a[i] = a[i - 1] + a[i]; 
	}
		
	cin >> q;
	while(q--)
	{
		int rg, lg;
		cin >> lg >> rg;
		int L = rg - lg + 1;
		ULL ans = 0;
		for(int i = 1; i <= n; i++)
		{
			LL res = -1e10 -10;
			for(int k = 1; k <= L; k++)
			{
				for(int l = min(i + 1 - k, 1); l <= min(i, n + 1 - k); l++)
				{
					int r = k + i - 1;
					res = max(res, a[r] - a[l - 1]);
				}
			}
//			cout << res << endl;
			ULL sd = (1 << 64) ^ 1;
			ans ^= (sd + res) * i;
		}
		cout << ans << endl;
	} 
    return 0;
}

