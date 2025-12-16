#include<bits/stdc++.h>
using namespace std;
const int N=1e4+5;
int n,q,L,R;
long long a[N],b[N];
int main()
{
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		b[i]=b[i-1]+a[i];
	}
	cin>>q;
	while(q--)
	{
		cin>>L>>R;
		long long anss=0;
		for(int u=1;u<=n;u++)
		{
			long long ans=LONG_LONG_MIN;
			for(int l=L;l<=R;l++)
			{
				for(int i=max(u-l+1,1);i+l-1<=min(n,u+l-1);i++)
				{
					int j=i+l-1;
					ans=max(ans,b[j]-b[i-1]);
				}
			}
			anss^=(long long)u*ans;
		}
		cout<<anss<<endl;
	}
	return 0;
}
