#include<iostream>
#include<cstdio>
#include<fstream>
#include<cmath>
#include<algorithm>
using namespace std;
int w_opt,t,n,m,y,a[5005];
long long x,w_temp,w_ans,w_mod=998244353;
struct node{
	int a,w,w_id;
	bool operator<(const node p)const
	{
		if(a*p.w!=p.a*w)
			return a*p.w>p.a*w;
		if(a!=p.a)
			return a>p.a;
		return w_id<p.w_id;
	}
}w_candy[5005];
long long w_quick_pow(long long a,long long x)
{
	w_temp=1;
	while(x)
	{
		if(x&1)
			w_temp=w_temp*a%w_mod;
		a=a*a%w_mod;
		x>>=1;
	}
	return w_temp;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&w_opt,&t);
	while(t--)
	{
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		w_ans=0;
		for(int i=0;i<(1<<n);i++)
		{
			w_temp=0;
			for(int j=0;j<(1<<n);j++)
			{
				x=0;
				for(int k=1;k<=n;k++)
				{
					if(j&(1<<(k-1)))
					{
						if(i&(1<<(k-1)))
							x+=1;
						else
							x+=2;
					}
				}
				if(x>m)
					continue;
				x=0;
				for(int k=1;k<=n;k++)
				{
					if(j&(1<<(k-1)))
						x+=a[k];
				}
				w_temp=max(w_temp,x);
			}
			for(int j=1;j<=n;j++)
			{
				if(i&(1<<(j-1)))
					w_candy[j]={a[j],1,i};
				else
					w_candy[j]={a[j],2,i};
			}
			sort(w_candy+1,w_candy+1+n);
			x=0;
			y=m;
			for(int j=1;j<=n;j++)
			{
				if(y>=w_candy[j].w)
				{
					x+=w_candy[j].a;
					y-=w_candy[j].w;
				}
			}
			if(x==w_temp)
				w_ans++;
		}
		printf("%lld\n",w_ans);
	}
	return 0;
}
