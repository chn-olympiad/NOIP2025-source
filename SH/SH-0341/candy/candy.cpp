#include<bits/stdc++.h>
using namespace std;

const int maxn=2e5+5;
int n;
long long m;
bool ifx_y[maxn];

struct candy
{
	long long sum;
	int id;
}c[maxn];

long long x[maxn],y[maxn],minc[2];
int mini=1;
long long ans;
long long ans2;
long long l;
int digit=1;

void sw(int ID)
{
	c[1].id=ID;
	c[1].sum=c[ID].sum;
	mini=ID;
}
/*
bool cmp(candy X,candy Y)
{
	if(X.sum>Y.sum)return true;
	else if(X.sum==Y.sum)
	{
		return x[X.id]<x[Y.id];
	}
	else return false;
}
*/

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x[i],&y[i]);
		c[i].sum=x[i]+y[i];
		c[i].id=i;
		if(x<=y)ifx_y[i]=1;
	}
	for(int i=1;i<=n;i++)
	{
		if(c[1].sum>c[i].sum)sw(i);
		else if(c[1].sum==c[i].sum)
		{
			if(x[mini]>x[i])sw(i);
		}
	}
	ans=m/c[1].sum*2;
	ans2=m/c[1].sum;
	l=m-ans2*c[1].sum;
	minc[1]=x[c[1].id];
	minc[0]=y[c[1].id];
	if(ifx_y[c[1].id]==1&&l-minc[1]>=0)
	{
		digit=0;
		ans++;
		l-=minc[1];
	}
	x[c[1].id]=0x3f3f3f3f3f;
	sort(x+1,x+1+n);
	int i;
	for(i=1;i<=n;i++)
	{
		if(x[i]>c[1].sum)break;
		if(l>=x[i])
		{
			ans++;
			l-=x[i];
		}
		else if(l+minc[digit]>x[i])
		{
			l=l+minc[digit]-x[i];
			digit=(digit+1)%2;
		}
		else if(l+minc[digit]+minc[(digit+1)%2]<x[i]+x[i+1])
		{
			l=l+minc[digit]+minc[(digit+1)%2]-x[i]-x[i+1];
			i++;
		}
	}
	for(;i>=1;i--)
	{
		if(x[i]+x[i-1]>c[1].sum)
		{
			i--;
			l=l+x[i]+x[i-1]-c[1].sum;
		}
		else if(l>=minc[digit])
		{
			ans++;
			l-=minc[digit];
			digit=(digit+1)%2;
		}
		else if(l+x[i]>=minc[digit])
		{
			l=l+x[i]-minc[digit];
			digit=(digit+1)%2;
		}
	}
	printf("%lld",ans);
	return 0;
}
