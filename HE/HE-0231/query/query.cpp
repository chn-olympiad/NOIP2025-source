#include<iostream>
#include<cstdio>
using namespace std;
int n,q;
long long a[100005];
long long dui(int s,int ll,int rr)
{
	long long ans=-1e18;
	for(int l=1;l<=s;l++)
	{
		for(int r=s;r<=n;r++)
		{
			if(ll<=r-l+1&&r-l+1<=rr)
			{
				ans=max(ans,a[r]-a[l-1]);
			}
		}
	}
	return ans;
}
unsigned  long long solve(int l,int r)
{
	unsigned long long  cnt=0;
	for(unsigned long long i=1;i<=n;i++)
	{
		long long ans=dui(i,l,r)*i;
		if(ans<0)
		{
			unsigned long long anss=-ans;
			anss=~anss;
			anss++;
			cnt^=anss;
		}
		else
		{
			unsigned long long anss=ans;
			cnt^=anss;
		}
		
	}
	return cnt;
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		cin>>l>>r;
		cout<<solve(l,r)<<endl;
	}
	return 0; 
}
