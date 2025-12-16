#include<bits/stdc++.h>
#define inf 100000000000
using namespace std;
long long n,m,a[50010],l,r,ans[50010],sum,dl[50010],dll,dlr;
unsigned long long op,ls;
int main()
{
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i];
	cin>>m;
	if(m==1)
	{
		cin>>l>>r;
		for(int i=1;i<=n;i++)ans[i]=-inf;
		for(int i=1;i<=n;i++)
		{
			sum=0;
			for(int j=i;j<=n;j++)
			{
				sum+=a[j];
				if(l<=j-i+1 && j-i+1<=r)
					ans[j]=max(ans[j],sum);
				if(j-i+1>r)break;
			}
			for(int j=i+r-2;j>=i;j--)
				ans[j]=max(ans[j+1],ans[j]);
		}
		op=0;
		for(int i=1;i<=n;i++)ls=ans[i],op^=(ls*i);
		cout<<op;
		return 0;
	}
	while(m--)
	{
		cin>>l>>r;
		sum=0;
		for(int i=1;i<=n;i++)ans[i]=-inf;
		for(int i=1;i<l;i++)sum+=a[i];
		for(int i=l;i<=n;i++)
		{
			sum+=a[i];
			ans[i-l+1]=max(ans[i-l+1],sum);
			sum-=a[i-l+1];
		}
		op=0;
		dll=1;dlr=0;
		for(int i=1;i<=n;i++)
		{
			while(dll<=dlr && dl[dll]<i-l+1)++dll;
			while(dll<=dlr && ans[dl[dlr]]<=ans[i])--dlr;
			dl[++dlr]=i;
			ls=ans[dl[dll]],op^=(ls*i);
		}
		cout<<op<<'\n';
	}
	return 0;
}
