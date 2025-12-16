#include <bits/stdc++.h>
using namespace std;
int f[100000000],ans,m,n,x[10000],y[10000],s[10000],sum;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin >> n >> m;
	for (int i=1;i<=n;i++)
	{
		cin >> x[i] >> y[i];
	}

	for (int k=1;k<=m;k++)
	{
		int c=(k/(x[1]+y[1]))*2;
		if (k%(x[1]+y[1])>=x[1])
		{
			c++;
		}
		f[k]=c;
	}
	for (int i=2;i<=n;i++)
	{
		int c=(m/(x[i]+y[i]))*2;
		if (m%(x[i]+y[i])>=x[i])
		{
			c++;
		}
		for (int j=c;j>0;j--)
		{
			int mo;
			mo=j/2*y[i]+(j-j/2)*x[i];
			for (int k=m;k>=mo;k--)
			{
				f[k]=max(f[k],f[k-mo]+j);
			}
		}
	}
	cout << f[m];
	return 0;
} 
