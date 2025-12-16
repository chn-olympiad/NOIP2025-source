#include<bits/stdc++.h>

using namespace std;

const long long N=5e4+7,M=998244353;

long long n,c,t,m;
long long a[N];

//bool cmp(long long w,long long ww)
//{
//	return w>ww; 
//} 

long long solve1()
{
	long long s=1;
	for(long long i=1;i<=n;i++)
	{
		s=(s*2)%M;
	}
	return s;
}

long long solve2()
{
	long long s=0;
	sort(a+1,a+1+n);
	long long maxx=a[n];
	for(long long i=1;i<=n;i++)
	{
		if(a[i]>a[n]/2)
		{
			s=n-i;
			break;
		}
	}
	long long ans1=1;
	for(long long i=1;i<n;i++)
	{
		ans1=(ans1*2)%M;
	}
	long long ans2=1;
	long long ans=ans2%M;
	return ans; 
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)//最后记得清空 
	{
		cin>>n>>m;
		for(long long i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18)//所有a相等 
		{
			cout<<solve1()<<"\n";
			continue;
		}
		if(m==2)//
		{
			cout<<solve2()<<"\n";
			continue;
		}
	}
	return 0;
}
/*
0 99
5 2
7 5 4 3 2



18 5
8 5
8 8 8 8 8 8 8 8
1099511627776
*/
