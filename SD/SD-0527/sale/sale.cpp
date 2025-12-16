#include<bits/stdc++.h>
using namespace std;
long long n,m,a[50005],T,c,b[50005],h[50005],ans;
long long cnt=998244353;
struct node
{
	double d;
	long long h,b;
}o[50005];
long long ksm(int a,int b)
{
	if(b==1)
		return a;
	if(b==0)
		return 1;
	long long h=ksm(a,b/2);
	h=(h*h)%cnt;
	if(b&1)
		return (h*a)%cnt;
	else
		return h;
}
long long ef(long long x)
{
	long long mid,l=0,r=n;
	while(l<=r)
	{
		mid=l+r>>1;
		if(a[mid]*2>x)
			r=mid-1;
		else
			l=mid+1;
	}
	return l;
}
bool cmp(node x,node y)
{
	if(x.d==y.d)
	{
		if(a[x.h]==a[y.h])
			return x.h<y.h;
		return a[x.h]>a[y.h];
	}
	return x.d>y.d;
}
void dfs(int x)
{
	if(x==n+1)
	{
		long long p=m,k=0,g=0;
		for(int i=1;i<=n;i++)
		{
			o[i].d=a[i]/b[i]*1.0;
			o[i].h=i;
		}
		sort(o+1,o+1+n,cmp);
		for(long long i=1;i<=n;i++)
		{
			if(p>=b[o[i].h])
			{
				if(b[o[i].h]==1)
					h[++k]=o[i].h;
				p-=b[o[i].h];
			}
			else
			{
				if(g==0&&p==1)
				{
					g=o[i].h;
				}
				else
					break;
			}
		}
		if(k<1||g==0)
		{
			ans=(ans+1)%cnt;
			return ;
		}
		if(a[h[k]]+a[h[k-1]]<a[g])
			return ;
		else
		{
			ans=(ans+1)%cnt;
			return ;
		}
	}
	for(int i=1;i<=2;i++)
	{
		b[x]=i;
		dfs(x+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--) 
	{
		scanf("%lld%lld",&n,&m);
		long long h=0,g=1e15;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
			h=max(h,a[i]);
			g=min(g,a[i]);
		}
		if(m==2*n-1||m==2*n-2||h==g)
		{
			printf("%lld\n",ksm(2,n));
			continue;
		}	
		sort(a+1,a+1+n);
		ans=0;
		if(m==2)
		{
			ans=ksm(2,n-1);
			long long f=ef(h),s=0;
			for(int i=1;i<=f-1;i++)
			{
				for(int j=n;j>=f;j--)
				{
					if(a[i]+a[j]<h)
					{
						s=(s+ksm(2,n-j+i-1))%cnt;
					}
				}
			}
			printf("%lld\n",(ans*2-s)%cnt);
			continue;
		}
		ans=0;	
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
