#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=5e4+5;
long long sum[N],a[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,q,L,R;
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	scanf("%d",&q);
	while(q--)
	{
		scanf("%d%d",&L,&R);
		ull ans=0;
		if(L==R)
		{
			for(int i=1;i<=n;i++)
			{
				long long k=-1e18;
				for(int l=max(i-L+1,1);l<=i;l++)
				{
					int r=L+l-1;
					if(a[i]>r) continue;
					long long s=sum[r]-sum[l-1];
					k=max(k,s);
				}
				ans=ans^(i*k);
			}
			printf("%llu\n",ans);
			continue;
		}
		for(int i=1;i<=n;i++)
		{
			long long k=-1e18;
			//cout<<"#"<<i<<endl;
			for(int l=1;l<=i;l++)
			  for(int r=i;r<=n;r++)
			  {
			  	if(r-l+1<L||r<l) continue;
			  	if(r-l+1>R) break;
			  	//cout<<"*"<<l<<" "<<r<<" ";
			  	k=max(sum[r]-sum[l-1],k);
				//cout<<k<<endl;
			  }
			ans=ans^(i*k);
		}
		printf("%llu\n",ans);
	}
	return 0;
} 
