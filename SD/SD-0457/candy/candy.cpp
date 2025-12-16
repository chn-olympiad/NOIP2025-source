#include<bits/stdc++.h>
using namespace std;

const int maxn=1e5+5;

int n;
long long m;

struct zh
{
	int x,y;
	long long sum;
}e[maxn];

bool cmp(zh a,zh b)
{
	return a.sum<b.sum;
}

bool cmp2(zh a,zh b)
{
	return a.x<b.x;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&n);
	scanf("%lld",&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&e[i].x,&e[i].y);
		e[i].sum=e[i].x+e[i].y;
	} 
	sort(e+1,e+n+1,cmp);
	long long tem=m;
	long long ans1=tem/e[1].sum*2;
	long long x=e[1].sum;
	sort(e+1,e+n+1,cmp2);
	long long val=0;
	long long ans=ans1;
	for(int i=1;i<=n;i++)
	{
		val+=e[i].x;
		tem=m-val;
		ans=max(ans,tem/x*2+i);
	}
	cout<<ans<<"\n";
	return 0;	
} 
/*
3 15
 1 7
 2 3
 3 1
 
 5 15
 1 10
 1 10
 3 7
 1 10
 1 10
*/
