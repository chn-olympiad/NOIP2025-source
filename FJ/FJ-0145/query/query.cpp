#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[200010],s[200010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		s[i]=s[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		long long ans=0,maxn=0;
		for(int i=1;i<=n;i++)
		{
			maxn=0;
			for(int j=max(1,i-l+1);j<=i;j++)
			{
				for(int k=j+l-1;k<=j+r-1;k++)
				{
					if(k>n) break;
					maxn=max(maxn,s[k]-s[j-1]);
				}
			}
			ans^=maxn;
		}
		unsigned long long x=1;
		x<<=63;
		cout<<x;
		if(ans<0) ans=ans+x+x;
		cout<<ans<<'\n';
	}
}
