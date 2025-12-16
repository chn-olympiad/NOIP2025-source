#include<bits/stdc++.h>
using namespace std;
int a[10000],b[10000];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	for(int i=1;i<=t;i++)
	{
		int n,m;
		scanf("%d %d",&n,&m);
		for(int j=1;j<=n;i++)
		{
			scanf("%d",&a[j]);
		}
		long long ans=1;
		for(int j=n;j>=1;j--)
		{
			ans*=j;
		}
		b[i]=ans;
    }
    for(int j=1;j<=t;j++)
    {
		b[j]%=998244353;
		printf("%d",b[j]);
	}
    return 0;      
}
