#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;
int n,q;
long long a[1000005];
long long pre[1000005];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i =1;i<=n;i++)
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
		for(int i =1;i<=n;i++)
		{
			long long sum=-1e18;
			for(int j =max(1,i-r-1);j<=i;j++)
			{
				for(int k =i;k<=n;k++)
				{
					if(k-j+1>r) break;
					if(k-j+1>=l)sum=max(sum,pre[k]-pre[j-1]);
				}
			}
			ull sum2=i*sum;
			ans^=sum2;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
