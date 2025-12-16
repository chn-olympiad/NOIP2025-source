#include <bits/stdc++.h>
using namespace std;

const int N=50005;
const int Q=1030;

vector<int> vec[N];
int a[N], ll[Q], r[Q], q[N];
long long sum[N], val[N], now[N];
long long res[Q][N], dp[35][N];
unsigned long long ans[Q];

int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin >> n;
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}

	int qq;
	cin >> qq;
	int maxr=0;
	for(int i=1;i<=qq;i++)
	{
		scanf("%d %d",&ll[i],&r[i]);
		maxr=max(maxr,r[i]);
	}

	if(maxr<=32)
	{
		for(int i=1;i<=qq;i++)
			vec[r[i]].push_back(i);

		memset(dp,0xcf,sizeof(dp));
		memset(res,0xcf,sizeof(res));
		for(int len=1;len<=32;len++)
		{
			int m=n-len+1;
			for(int i=1;i<=m;i++)
				val[i]=sum[i+len-1]-sum[i-1];

			int l=1, r=0;
			for(int i=1;i<=n;i++)
			{
				if(i<=m)
				{
					while(l<=r && val[i]>=val[q[r]])
						r--;
					q[++r]=i;
				}

				if(q[l]<=i-len)
					l++;

				now[i]=val[q[l]];
			}

			for(int L=1;L<=len;L++)
				for(int i=1;i<=n;i++)
					dp[L][i]=max(dp[L][i],now[i]);

			for(auto x:vec[len])
			{
				int L=ll[x];
				for(int i=1;i<=n;i++)
					res[x][i]=max(res[x][i],dp[L][i]);
			}
		}

		for(int j=1;j<=qq;j++)
			for(int i=1;i<=n;i++)
				ans[j] ^= (unsigned long long)i*(unsigned long long)res[j][i];

		for(int i=1;i<=qq;i++)
			printf("%llu\n",ans[i]);
		return 0;
	}

	for(int i=1;i<=qq;i++)
		for(int j=ll[i];j<=r[i];j++)
			vec[j].push_back(i);

	memset(res,0xcf,sizeof(res));
	for(int len=1;len<=n;len++)
	{
		if(!vec[len].size())
			continue;

		int m=n-len+1;
		for(int i=1;i<=m;i++)
			val[i]=sum[i+len-1]-sum[i-1];

		int l=1, r=0;
		for(int i=1;i<=n;i++)
		{
			if(i<=m)
			{
				while(l<=r && val[i]>=val[q[r]])
					r--;
				q[++r]=i;
			}

			if(q[l]<=i-len)
				l++;

			now[i]=val[q[l]];
		}

		for(auto x:vec[len])
			for(int i=1;i<=n;i++)
				res[x][i]=max(res[x][i],now[i]);
	}

	for(int j=1;j<=qq;j++)
		for(int i=1;i<=n;i++)
			ans[j] ^= (unsigned long long)i*(unsigned long long)res[j][i];

	for(int i=1;i<=qq;i++)
		printf("%llu\n",ans[i]);
	return 0;
}