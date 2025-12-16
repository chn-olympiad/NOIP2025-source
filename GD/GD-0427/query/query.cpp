#include <bits/stdc++.h>
using namespace std;
int n, q, l, r;
long long a[5005];
unsigned long long mod = 1;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
//	cout << mod << "\n";
	for(int i = 1; i <= n; i++) scanf("%lld",&a[i]), a[i] += a[i-1];
	scanf("%d",&q);
	while(q--)
	{
		long long ans = 0, maxn = -0x3f3f3f3f;
		scanf("%d%d",&l,&r);
		for(int i = 1; i <= n; i++)
		{
			maxn = -0x3f3f3f3f;
			for(int j = l; j <= r; j++)
			{
			//	cout <<i<<" "<<j<<" "<< i - j + 1 << "\n";
				for(int k = max(1,i-j+1); k <= min(i,n+1-j); k++)
				{
					maxn = max(maxn,a[k+j-1]-a[k-1]);
					cout <<i<<" "<<j<<" "<<k<<" "<< maxn << "\n";
				 } 
			}
		//	cout << mod << "\n";
			ans = ans ^ ((1ll * i * maxn));
			
		}
	//	__int128 anss = 18446744073709551616;
		printf("%lld\n",ans);
	}
}
