#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5005],w[5005];
int main()
{
	freopen("sale.in.txt","r",stdin);
	freopen("sale.out.txt","w",stdout);
	cin>>c>>t;
	for (int i=1;i<=t;i++)
	{
		cin>>n>>m;
		for (int j=1;j<=n;j++)
		{
			cin>>a[j]; 
		}
		for (int j=1;j<=n;j++)
		{
			 w[j]=a[j]/1;
		}
		cout<<n*m<<endl;
	}
	return 0;
}
