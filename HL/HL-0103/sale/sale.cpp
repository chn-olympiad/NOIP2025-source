#include<bits/stdc++.h>
using namespace std;
long long sum1=1;
long long sum2=1;
long long ans[50005];
long long mo[5005];
long long ant=1;
long long cod;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		memset(mo,0,sizeof(mo));
		cod=0;
		sum1=1;
		sum2=1;
		int n,m;
		cin>>n>>m;
		for(int j=1;j<=n;j++)
		{
			cin>>mo[j];
		}
		for(int j=n;j>1;j--)
		{
			for(int k=1;k<j;k++)
			{
				if(mo[j]/2.0<mo[k])
				{
					cod++;
				}
			}
		}
		for(int j=1;j<=n;j++)
		{
			sum1*=2;
		}
		for(int j=1;j<=cod;j++)
		{
			sum2*=2;
		}
		ans[ant]=(sum1-sum2)%998244353;
		ant++;
	}
	for(int i=1;i<ant;i++)
	{
		cout<<ans[i];
		if(i!=ant)
		{
			cout<<endl;
		}
	}
	return 0;
}