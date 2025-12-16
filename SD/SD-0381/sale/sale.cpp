#include<bits/stdc++.h>
using namespace std;
#define N 998244353
struct data{
	int a;
	double o,d;
}f[5005];
int c,t,n,m,maxx;
bool comp(data x,data y)
{
	return x.a>y.a;
}
int app(int x,int y,int cd,int s)
{
	if(x<1||y==n)
	{
		if(s>=maxx)
		  return 1;
		else
		  return 0;
	}
	for(int i=y+1;i<=n;i++)
	{
		s+=app(x-1,i,1,s+f[i].a)%N;
		s+=app(x-2,i,2,s+f[i].a)%N;
	}
	return s;
}
int add(int x)
{
	return app(x,0,1,0);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);	
	scanf("%d%d",&c,&t);
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
	{
		cin>>f[i].a;
		f[i].o=f[i].a/1;
		f[i].d=f[i].a/2;
	}
	sort(f+1,f+n+1,comp);
	int dm=m/2;
	for(int i=1;i<=dm;i++)
	{
		maxx+=f[i].a;
	}
	cout<<add(m)%N;
	return 0;
}
