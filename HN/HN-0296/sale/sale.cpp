#include<bits/stdc++.h>
using namespace std;
long long n,m,a[6666666];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int j=1;j<=t;j++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
//			w[i]=1;
		}
	}
	int x=2;
	for(int i=1;i<=t;i++)
	{
		for(int j=1;j<=n;j++)
			x=x+(((n-i)+1)*(n-i))/2;
	}
	cout<<x;
	return 0;
}
