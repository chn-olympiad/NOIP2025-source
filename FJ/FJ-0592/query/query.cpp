#include<bits/stdc++.h>
#define ull unsigned long long
#define ll long long
using namespace std;
const int N=5e4;
int a[N+10];
ll pre[N+10];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q;
	cin>>n;
	for(int i=1;i<=n;++i)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		cin>>l>>r;
		ull ans=0;
		for(int i=1;i<=n;++i)
		{
			ll mmax=-LONG_LONG_MAX;
			for(int j=max(1,i-r+1);j<=min(i,n-l+1);++j)
			{
				for(int k=max(i,j+l-1);k<=min(n,j+r-1);++k)
				{
					if(k-j+1>=l&&k-j+1<=r&&j<=k&&j<=i&&i<=k)
					{
						mmax=max(mmax,pre[k]-pre[j-1]);	
					}
				}
			}
			ans^=(ull)(i*mmax);
		}	
		cout<<ans<<"\n";
	}
}

