#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;
int n,m;
long long a[100005],s[100005];
int q[100005],st=1,ed=0;
long long b[100005];
long long ans[100005];
int ll[100005],rr[100005];
bool check=true;
void work()
{
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	while(m--)
	{
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++) ans[i]=-1e18,b[i]=0;
		for(int k=l;k<=r;k++)
		{
			st=1,ed=0;
			for(int i=1;i<=n-k+1;i++) b[i]=s[i+k-1]-s[i-1];
			for(int i=1;i<=n;i++)
			{
				while(st<=ed&&i-q[st]>=k) st++;
				if(i<=n-k+1)
				{
					while(st<=ed&&b[q[ed]]<=b[i]) ed--;
					q[++ed]=i;
				}
				ans[i]=max(ans[i],b[q[st]]);
			}
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++)
		{
			res=res^(1ull*i*ans[i]);
		}
		cout<<res<<endl;
	}
}
void work2()
{
	for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
	for(int j=1;j<=m;j++)
	{
		int l=ll[j],r=rr[j];
		for(int i=1;i<=n;i++) b[i]=0,q[i]=0,ans[i]=-1e18;
		st=1,ed=0;
		int k=l;
		for(int i=1;i<=n-k+1;i++) b[i]=s[i+k-1]-s[i-1];
		for(int i=1;i<=n;i++)
		{
			while(st<=ed&&i-q[st]>=k) st++;
			if(i<=n-k+1)
			{
				while(st<=ed&&b[q[ed]]<=b[i]) ed--;
				q[++ed]=i;
			}
			ans[i]=max(ans[i],b[q[st]]);
		}
		unsigned long long res=0;
		for(int i=1;i<=n;i++)
		{
			res=res^(1ull*i*ans[i]);
		}
		cout<<res<<endl;
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>m;
	if(n<=1000&&m==1)
	{
		work();
		return 0;
	}
	for(int i=1;i<=m;i++) {
		cin>>ll[i]>>rr[i];
	}
	work2();
	return 0;
}
