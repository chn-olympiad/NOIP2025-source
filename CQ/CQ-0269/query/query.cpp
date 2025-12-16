#include <bits/stdc++.h>
using namespace std;
#define int long long

int n,m;

const int M=5e5+5;
int a[M];
int maxn[M];
int ans[M];

int go_max[M][25];
int lg[M];

void init(int l, int r)
{
	for (int i=l; i<=r; i++)
	{
		go_max[i][0]=maxn[i];
	}
	for (int i=1; i<=20; i++)
	{
		for (int j=l; j<=r-(1<<i)+1; j++)
		{
			go_max[j][i]=max(go_max[j][i-1],go_max[j+(1<<i-1)][i-1]);
		}
	}
}

int query(int l, int r)
{
	int k=lg[r-l+1];
	return max(go_max[l][k],go_max[r-(1<<k)+1][k]);
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for (int i=2; i<=n; i++) lg[i]=lg[i/2]+1;
	for (int i=1; i<=n; i++)
	{
		cin>>a[i];
	}
	cin>>m;
	while (m--)
	{
		for (int i=1; i<=n; i++) ans[i]=-9e18;
		int l,r;
		cin>>l>>r;
		for (int k=l; k<=r; k++)
		{
			int sum=0;
			for (int i=1; i<=k-1; i++)
			{
				sum+=a[i];
			}
			for (int i=k; i<=n; i++)
			{
				sum+=a[i];
				maxn[i]=sum;
				sum-=a[i-k+1];
			}
			init(k,n);
			for (int i=1; i<=n; i++)
			{
				ans[i]=max(ans[i],query(max(i,k),min(i+k-1,n)));
			}
		}
		unsigned long long mul=0;
		for (int i=1; i<=n; i++)
		{
			unsigned long long tmp=ans[i]*i;
			mul=mul^tmp;
		}
		cout<<mul<<"\n";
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
