#include <bits/stdc++.h>
#include <iostream>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
#include <queue>
using namespace std;
const int mod=998244353;
long long jc(int x)
{
	long long ans=1;
	while(x>0)
	{
		ans=ans*x%mod;
		x--;
	}
	return ans;
}
int a[1005];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		int n,m;
		long long ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		if(m==n*2-1)
		{
			ans=1;
			for(int i=1;i<=n-1;i++)
			{
				ans+=jc(n)/jc(i)/jc(n-i)%mod;
			}
			ans=ans%mod;
		}
		else
		{
			ans=1ll*2*n;
		}
		printf("%lld\n",ans);
	}
	return 0;
}