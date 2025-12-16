#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e4+10;
int n,q;
unsigned int ans;
int a[maxn],sum[maxn];
int query(int x,int y)
{
	return sum[y]-sum[x-1];
}
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i] = sum[i-1]+a[i];
	}

	cin>>q;
	while(q--)
	{
		ans = 0;
		int L,R;
		cin>>L>>R;
		for(int i=1;i<=n;i++)
		{
			int ki=LLONG_MIN;
			for(int len=L;len<=R;len++)
			{
				for(int l=1;l+len-1<=n;l++)
				{
					int r=l+len-1;
					if(l>i||r<i)continue;
					ki = max(ki,query(l,r));
				}
			}
			ans ^= 1ull*i*ki;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
