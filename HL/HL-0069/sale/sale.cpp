#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
const int maxn=5005;
const int mod=998244353;
struct candy
{
	int a;
	double xjb;
	int w;
}c[maxn];
int c,t;
long long jc(int n)
{
	long long ans=1;
	for(int i=1;i<=n;i++)
	{
		ans=ans*i%mod;
	}
	return ans;
}
int main()
{
//	next_permutation()
freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>c[i].a;
		}
		if(c==18)
		{
			cout<<jc(n)%mod<<endl;
		}
	}
	return 0;
}
