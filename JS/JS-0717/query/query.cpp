#include<bits/stdc++.h>
using namespace std;
long long M,n,a[50001],q,L,R,sum[50001],ans;
int main(){
	sum[0]=0;
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(long long i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	for(long long _=1;_<=q;_++)
	{
		cin>>L>>R;
		ans=0;
		for(long long i=1;i<=n;i++)
		{
			long long maxn=LONG_MIN;
			for(long long l=max(1LL,i-R+1);l<=i;l++)
			{
				long long len=L;
				if(l+len-1<i)
				{
					len=i-l+1;
				}
				for(long long r=l+len-1;r<=l+R-1&&r<=n;r++)
				{
					maxn=max(maxn,sum[r]-sum[l-1]);
				}
			}
			ans=ans^(i*maxn);
		}
		cout<<ans<<endl;
	}
	return 0;
}
