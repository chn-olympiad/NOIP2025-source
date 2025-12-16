#include<iostream>
#include<cmath>
using namespace std;
int a[100100];
long long sum[100100];
struct node
{
	int l,r;
}q[100100];
bool subA=1,subB=1;
long long c[50100][501];
long long ans[50100];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=40;j++)
		{
			c[i][j]=-1000000000;
		}
	}
	for(int len=1;len<=40;len++)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=i+len-1;j++)
			{
				c[j][len]=max(c[j][len],sum[i+len-1]-sum[i-1]);
			}
		}
	}
	int Q;
	cin>>Q;
	while(Q--)
	{
		int l,r;
		cin>>l>>r;
		cout<<0<<'\n';
	}
}
