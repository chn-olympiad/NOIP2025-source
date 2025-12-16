#include<bits/stdc++.h>
using namespace std;
long long qzh[50005],st[50005][25],a[50005],lg[50005];
long long chk(int l,int r)
{
	int k=lg[r-l+1];
	return max(st[l][k],st[r-(1<<k)+1][k]);
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		qzh[i]=qzh[i-1]+a[i];
		st[i][0]=qzh[i];
	}
	for(int i=2;i<=n;i++) lg[i]=lg[i/2]+1;
	for(int i=1;i<=lg[n];i++)
	{
		for(int j=1;j+(1<<i)-1<=n;j++)
		{
			st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
		}
	}
	int t;
	cin>>t;
	while(t--)
	{
		int ll,rr;
		cin>>ll>>rr;
		unsigned long long anss=0;
		for(int i=1;i<=n;i++)
		{
			long long ans=LONG_LONG_MIN;
			for(int j=1;j<=min(i,rr);j++)
			{
				if(i-j+ll>n) continue;
				ans=max(ans,chk(max(i,i-j+ll),min(i-j+rr,n))-qzh[i-j]);
			}
			anss^=(ans*i);
		}
		cout<<anss<<'\n';
	}
	return 0;
}
