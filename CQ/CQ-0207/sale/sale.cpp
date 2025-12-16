#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	long long a[10001];
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		int n,m;
		cin>>n>>m;
		for(int j=1;j<=n;j++)
		{
			cin>>a[i];
		}
		long long sum=1,ans=1,summ=0,p=1;
		for(int j=n;j>1;j--)
		{
			sum=sum*j;
			ans=ans*p;
			p++;
			summ=summ+sum/ans;
		}
		cout<<(summ+2)%998244353<<endl;
	}
	return 0;
}
