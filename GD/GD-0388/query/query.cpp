#include<bits/stdc++.h>
using namespace std;
long long n,q,a[50005],st[2][50005][18],sum[50005];
unsigned long long ans=0;
int main()
{
	ios::sync_with_stdio(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+sum[i];
	}
	for(int i=1;i<=n;i++)st[0][i][0]=st[1][i][0]=sum[i];
	for(int j=1;j<=17;j++)
	{
		for(int i=1;i+(1<<(j-1))<=n;i++)
		{
			st[0][i][j]=min(st[0][i][j-1],st[0][i+(1<<(j-1))][j-1]);
			st[1][i][j]=max(st[1][i][j-1],st[1][i+(1<<(j-1))][j-1]);
		}
	}
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		cout<<0<<'\n';
	}
}
