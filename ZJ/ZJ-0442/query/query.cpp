#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 50005,INF = 1e18;

int n,q;
int a[N],sum[N];
unsigned long long mod = 0;

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	for(int i = 0;i <= 63;i++)
		mod += (unsigned long long)(1<<i);
	//cout<<mod<<"\n";
	
	cin>>n;
	for(int i = 1;i <= n;i++)
	{
		cin>>a[i];
	}	
	for(int i = 1;i <= n;i++)
	{
		sum[i] = sum[i-1]+a[i];
 	}
	cin>>q;
	for(int ii = 1;ii <= q;ii++)
	{
		int l,r;
		unsigned long long ans;
		cin>>l>>r;
		for(int i = 1;i <= n;i++)
		{
			int k = -INF;
			for(int len = l;len <= r;len++)
			{
				for(int  j = max(i - len + 1,(long long)1);j <= i;j++)
				{
					int cnt = sum[j + len - 1] - sum[j-1];
					k = max(cnt , k);
				}
			}
			k = k*i;
			if(k < 0)
			{
				k = mod + k + 1;
			}
			if(i == 1) ans = k;
			else ans = ans xor k;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

