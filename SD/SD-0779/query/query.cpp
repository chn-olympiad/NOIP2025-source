#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int n,q;
long long a[N];
long long sum[N];
long long k[N];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		unsigned long long ans=0;
		int l,r;
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			memset(k,0xaf,sizeof(k));
			for(int len=l;len<=r;len++)
			{
				for(int l1=max(1,i-len+1);l1<=i;l1++)
				{
					if(l1<=0) continue;
					//cout<<sum[r]-sum[l-1]<<" ";
					int r1=len+l1-1;
					if(r1>n) continue;
					//cout<<k[i]<<" "<<sum[r]-sum[l-1]<<endl;
					//cout<<l<<" "<<r<<" "<<len<<endl;
					k[i]=max(k[i],sum[r1]-sum[l1-1]);
				}
			}
			//cout<<k[i]<<" ";
			//cout<<endl;
			//cout<<1ull*i*k[i]<<endl;
			ans^=1ull*i*k[i];
		}
		cout<<ans<<"\n";
	}
	return 0;
}
/*
4
2 4 -5 1
3 
1 2
3 4
1 4
*/
