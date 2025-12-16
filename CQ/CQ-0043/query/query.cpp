#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ll unsigned long long
const int N = 3e3+10;
int n,a[N],q,l,r,S[N],sum[N];
ll ans;
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	std::ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i],sum[i] = sum[i-1]+a[i];
	cin >> q;
	while(q--)
	{
		cin >> l >> r;
		for(int i = 1;i <= n;i++) S[i] = -1e18;
		for(int i = 1;i <= n;i++)
			for(int j = i;j <= n;j++)
				if(l <= j-i+1 && j-i+1 <= r)
				{
					for(int z = i;z <= j;z++)
						S[z] = max(S[z],sum[j]-sum[i-1]); 
				}
		ans = 0;
		for(int i = 1;i <= n;i++) ans ^= (ll)((ll)i*S[i]);
		cout << ans << '\n';
	}
	return 0;
}

