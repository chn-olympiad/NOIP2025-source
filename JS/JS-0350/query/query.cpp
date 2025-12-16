#include<bits/stdc++.h>
using namespace std;
#define int long long

int n, a[50004], k[50004], q;
int l, r;
int sa[50004];
void print()
{
	unsigned long long ans = 0;
	for(int i = 1;i <= n;i++)
	{
		unsigned long long num = i * k[i];
		ans ^= num;
	}
	cout << ans << endl;
}

signed main()
{
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	cin >> n;
	for(int i = 1;i <= n;i++)
	{
		cin >> a[i];
		sa[i] = sa[i-1] + a[i];
	}
	cin >> q;
	while(q--)
	{
		memset(k, -1, sizeof k);
		cin >> l >> r;
		/*
		if(l == r)
		{
			
			for(int i = 1;i <= l;i++)
				k[i] = sa[l];
			int lsum = sa[l];
			for(int i = l+1;i <= n;i++)
			{
				k[i-l] = max(k[i-l], );
			}
			continue;
		}
		*/
		for(int len = l;len <= r;len++)
		{
			for(int i = 1;i <= n;i++)
			{
				for(int j = max(1ll, i-len+1);j <= min(i, n-len+1);j++)
				{
					k[i] = max(sa[j+len-1] - sa[j-1], k[i]);
				}
			}
		}
		print();
	}
	return 0;
}


