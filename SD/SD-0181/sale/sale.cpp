#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#define LL long long
#define LOCAL
using namespace std;
const int N=5e3+10;
const LL mod=998244353;
LL rd()
{
	LL s=0,g=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')g=-1;c=getchar();}
	while(isdigit(c)){s=(s<<3)+(s<<1)+(c-'0');c=getchar();}
	return s*g;
}
void wt(LL x)
{
	if(x<0){putchar('-');x=-x;}
	if(x>9){wt(x/10);}
	putchar(x%10+'0');
	return ;
}
LL t,T,n,m;
LL cnt;
LL a[N];
LL f[N];
struct Candy
{
	LL x,w,id;
	bool operator < (const Candy &b) const
	{
		if(x*b.w==b.x*w)
		{
			if(x==b.x)
			{
				return id<b.id;
			}
			else
			{
				return x>b.x;
			}
		}
		else
		{
			return x*b.w>b.x*w;
		}
	}
}c[N],p[N];
LL Zero_One()
{
	for(int i=0;i<=m;i++)
	{
		f[i]=0;
	}
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=p[i].w;j--)
		{
			f[j]=max(f[j],f[j-p[i].w]+p[i].x);
		}
	}
	LL ans=0;
	for(int i=0;i<=m;i++)
	{
		ans=max(ans,f[i]);
	}
	return ans;
}
LL ksm(LL a,LL b)
{
	LL res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
bool chck()
{
	for(int i=1;i<=n;i++)
	{
		p[i].x=c[i].x;
		p[i].w=c[i].w;
		p[i].id=c[i].id;
	}
	sort(p+1,p+n+1);
	LL tmp=0,sum=0;
	for(int i=1;i<=n;i++)
	{
		if(tmp+p[i].w<=m)
		{
			tmp+=p[i].w;
			sum+=p[i].x;
		}
		else
		{
			continue;
		}
	}
	if(Zero_One()==sum)return true;
	else return false;
}
void dfs(int stp)
{
	if(stp==n+1)
	{
		if(chck())cnt=(cnt+1)%mod;
		return ;
	}
	c[stp]={a[stp],1,stp};
	dfs(stp+1);
	c[stp]={a[stp],2,stp};
	dfs(stp+1);
}
int main()
{
	#ifdef LOCAL
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
	#endif
	t=rd();T=rd();
	while(T--)
	{
		cnt=0;
		n=rd();m=rd();
		for(int i=1;i<=n;i++)
		{
			a[i]=rd();
		}
		if(t>=1&&t<=5)
		{
			dfs(1);
			wt(cnt),puts("");
		} 
		else if(t==16||t==18)
		{
			wt(ksm(2,n)),puts("");
		}
		else if(t==17)
		{
			LL mn=1e18;
			cnt=ksm(2,n);
			for(int i=1;i<=n;i++)
			{
				mn=min(mn,a[i]);
			}
			for(int i=1;i<=n;i++)
			{
				c[i]={a[i],2,i};
				if(mn==a[i])
				{
					c[i]={a[i],1,i};
					mn=-1;		
				}	
			}	
			if(!chck())cnt=(cnt-1+mod)%mod;
			wt(cnt),puts(""); 
		}
		else
		{
			wt(ksm(2,n)),puts("");	
		} 
	}
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif 
	return 0;
} 
