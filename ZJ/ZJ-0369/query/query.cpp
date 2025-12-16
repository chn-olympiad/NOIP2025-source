#define W(l,r) (pre[(r)] - pre[(l) - 1])
#include <bits/stdc++.h>
using namespace std;

typedef unsigned long long ull;
typedef long long ll;

const int MAXN = 50005;
//const __int128 mod = (__int128)(1 << 31) * (__int128)(1 << 31) * (__int128)(1 << 2);

ll read()
{
	int f = 1;
	ll res = 0;
	char c = getchar();
	while(c < '0' || c > '9')
	{
		if(c == '-') f = -1;
		c = getchar();
	}
	while('0' <= c && c <= '9')
	{
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res * f;
}

ll a[MAXN],pre[MAXN];

ll n,q;

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	//print(mod);

	n = read();
	for(int i = 1;i <= n;i++)
	{
		a[i] = read();
		pre[i] = pre[i - 1] + a[i];
	}

	for(int i = 1;i <= n;i++)
		cerr<<pre[i]<<" ";
	cerr<<"\n";
	
	q = read();
	
	while(q--)
	{
		ll L,R;
		L = read();
		R = read();
		ull xo = 0;
		for(int i = 1;i <= n;i++)
		{
			//cerr<<"for i = "<<i<<"\n";
			ull ma = 0;
			for(ll len = L;len <= R;len++)
			{
				for(int l = max(1ll,i + 1 - len);l <= i;l++)
				{
					int r = min(l + len - 1,n);
					ll sum = W(l,r);
					//fprintf(stderr,"[%lld , %lld] : %lld\n",l,r,sum);
					if(sum > ma) ma = sum;
				}
			}
			xo ^= ((ull)i * (ull)(ma));
		}
		cout<<xo;
		cout<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
