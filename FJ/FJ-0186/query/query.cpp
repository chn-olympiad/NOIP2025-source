#include<iostream>
#include<cstdio>
using namespace std;
#define ll long long
#define f(n) for(int i=1;i<=n;i++)
int n,q,tl,tr,l,r;
ll a[50001],sum[50001],jc;
unsigned long long ans,jc2;
struct dq{
	int wz,ett;
}t[100001];
ll cl(int x)
{
	ll maxn;
	
	return maxn;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	f(n)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		ans=tr=0;tl=1;
		cin>>l>>r;
		f(n)
		{
			jc=cl(i);
			if(jc>0)
			{
				
			}
			else
			{
				
			}
			ans^=jc2;
		}
		cout<<ans<<"\n";
	}
	return 0;
}

