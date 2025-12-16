#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio>
using namespace std;

typedef __int128_t LL;
LL mod = 1;
long long mx[100005],a[100005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for (int i = 1;i <= n;i++)
		cin >> a[i];
	for (int i = 1;i <= 64;i++)
		mod *= 2;
	int q;
	cin >> q;
	while (q--)
	{
		memset(mx,0,sizeof(mx));
		int l,r;
		cin >> l >> r;
        for (int len = l;len <= r;len++)
        {
        	for (int i = 1;i+len-1 <= n;i++)
        	{
        		long long tot = 0;
        		for (int j = i;j <= i+len-1;j++)
        		 	tot += a[i];
                for (int j = i;j <= i+len-1;j++)
                	mx[j] = max(mx[j],tot);
        	}
        }
        unsigned long long ans = 0;
        for (int i = 1;i <= n;i++)
        	ans |= (i*mx[i])%mod;
        cout << ans << endl;
	}
	return 0;
}