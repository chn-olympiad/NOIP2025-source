#include<bits/stdc++.h>
using namespace std;
int c,t,a[5010],n,m;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++)
	{
		scanf("%d%d",&n,&m);
		for(int j=1;j<=n;j++)
		{
			scanf("%d",&a[j]);
		}
		int s=1;
		for(int j=1;j<=n;j++)
		{
			s=s*2;
		}s=s%998244353;
		cout<<s;
	}
	return 0;
}
