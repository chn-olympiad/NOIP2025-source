#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
long long n,Q,l,r,a[50005],sum[50005],val[5005][5005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	memset(val,-0x7f7f7f7f,sizeof(val));
	cin>>n;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(long long i=1;i<=n;i++)
	{
		for(long long j=i;j<=n;j++)
		{
			long long v=sum[j]-sum[i-1];
			for(long long k=i;k<=j;k++)
			{
				val[k][j-i+1]=max(val[k][j-i+1],v);
			}
		}
	}
	cin>>Q;
	while(Q--)
	{
		cin>>l>>r;
		unsigned long long res=0;
		for(long long i=1;i<=n;i++)
		{
			long long sum=-1145141919810;
			for(long long j=l;j<=r;j++)
			{
				sum=max(sum,val[i][j]);
			}
			res^=i*sum;
		}
		cout<<res<<endl;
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
