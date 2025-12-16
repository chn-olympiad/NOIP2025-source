#include <iostream>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <cstring>
#include <string>
#include <algorithm>
#include <queue>
#include <map>
using namespace std;
const int N=1e+5+5;
int n;
long long m;
struct Node
{
	long long a,b;
}a[N];

bool cmp(Node a,Node b)
{
	return a.a<b.a;
}

void init()
{
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld%lld",&a[i].a,&a[i].b);
	sort(a+1,a+n+1,cmp);
}

bool cmp1(Node a,Node b)
{
	return a.b<b.b;
}

void calc()
{
	int mink=1,last=0;
	long long Min=a[1].a+a[1].b;
	long long res=0;
	for(int i=2;i<=n;i++)
		if(a[i].a+a[i].b<Min){Min=a[i].a+a[i].b;mink=i;}
	for(int i=1;i<=n && m>=a[i].a && (a[i].a<<1)<=Min;i++)
	{
		m-=a[i].a;
		res++; last=i;
	}
	res+=(m/Min)<<1; m=m%Min;
	for(int i=last;i>=1;i--)
	{
		if(m+a[i].a>=Min)
		{
			m=m+a[i].a-Min;
			res++;
		}
	}
	cout<<res;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	init();
	calc();
	return 0;
}
