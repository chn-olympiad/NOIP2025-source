#include<iostream>
#include<algorithm>
#include<cmath>
#include<cstdio>
#include<stdlib.h>
#include<cstring>
#include<vector>
using namespace std;
long long t,n,m,a[10000];
long long f(long long x)
{
	long long ans=1;
	for(long long i=1;i<=x;i++)
	{
		ans*=i;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		cout<<(f(n)/(f(m)*f(n-m)));
	}
	return 0;
}
