#include <bits/stdc++.h>
using namespace std;
#define LL long long
LL n,a[50010],q;
LL st[50010][35];
LL mx(LL l, LL r)
{
	LL len = r-l+1, k = 0;
	while((1<<k) <= len) k++;
	k--;
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	for(int i=1; i<=n; i++)
	{
		cin >> a[i];
		st[i][0] = st[i-1][0] + a[i];
	}
	for(int j=1; (1<<j)<=n; j++)
		for(int i=1; i+(1<<j)-1<=n; i++)
			st[i][j] = max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
	
	cin >> q;
	unsigned long long ans = 0;
	LL k = -5e9;
	for(int l=1; l<=q; l++)
	{
		LL L,R;
		cin >> L >> R;
		ans = 0;
		for(LL i=1; i<=n; i++)
		{
			k = -5e9;
			for(LL j=max((LL)1,i-R+1); j<=i&&j+L-1<=n; j++)
			{
				k = max(k,mx(max(j+L-1,i),min(j+R-1,n))-st[j-1][0]);
			}
			ans ^= i*k;
		}
		cout << ans << endl;
	}
	return 0;
}
