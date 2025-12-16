#include<bits/stdc++.h>
using namespace std;
long long a[50010];
long long maxm[50010];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	const long long FF=pow(2,63);
	int n=0,m=0,q;
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i]+=a[i-1];
	}
	int L,R;
	for(int i=0;i<q;i++)
	{
		long long maxmm=0;
		cin>>L>>R;
		for(int j=1;j<=n;j++)
		{
			maxm[j]=-1e5;
			for(int k=L;k<=R;k++)
			{
				maxm[j]=max(maxm[j],a[j+k-1]-a[j]);
			}
			if(maxm[j]<0)
			{
				maxm[j]+=FF;
				maxm[j]+=FF;
			}
			maxmm=maxm[j]^maxmm;
		}
	}
}
