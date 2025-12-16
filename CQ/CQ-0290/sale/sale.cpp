#include <bits/stdc++.h>
using namespace std;
const long long N=5e3+5,mod=998244353;
long long cc,T; 
long long n,m;
struct node
{
	long long a,h,w;
	double v;
}a[N],b[N];
bool cmp(node x,node y)
{
	if(x.a==y.a)return x.h<y.h;
	return x.a>y.a;
}
bool cmp_(node x,node y)
{
	if(x.v==y.v)
	{
		if(x.a==y.a)return x.h<y.h;
		return x.a>y.a;
	}
	return x.v>y.v;
}
bool cmpp(node x,node y)
{
	if(x.w==y.w)
	{
		return x.a>y.a;
	}
	return x.w<y.w;
}
inline long long ksm(long long a,long long b)
{
	long long sum=1;
	while(b)
	{
		if(b&1)sum=sum*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return sum;
}
long long POW[5005],INV[5005];
inline long long C(long long a,long long b)
{
	return POW[a]*INV[a-b]%mod*INV[b]%mod;
}
long long h[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	POW[0]=INV[0]=1;
	for(int i=1;i<=5000;i++)
	{
		POW[i]=POW[i-1]*i%mod;
		INV[i]=ksm(POW[i],mod-2);
	}
	cin>>cc>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a;
			a[i].h=i;
		}
		if(n<=10)
		{
			long long ans=0;
			for(int s=0;s<(1<<n);s++)
			{
				for(int i=1;i<=n;i++)
				{
					b[i].a=a[i].a;
					b[i].h=i;
					if((s>>i-1)&1)b[i].v=(double)a[i].a/2,b[i].w=2;
					else b[i].v=a[i].a,b[i].w=1;
				}
				sort(b+1,b+n+1,cmp_);
				long long num=0,W=m;
				for(int i=1;i<=n;i++)
				{
					if(W>=b[i].w)
					{
						W-=b[i].w;
						num+=b[i].a;
					}
				}
				sort(b+1,b+n+1,cmpp);
				int ck=0;
				for(int i=1;i<=n;i++)
				{
					if(b[i].w==2)
					{
						ck=i;
						break;
					}
				}
				if(ck==0)ck=n+1;
				long long op=0,res=0;
				for(int i=0;i<=n;i++)h[i]=0;
				for(int i=ck;i<=n;i++)h[i]=h[i-1]+b[i].a;
				for(int i=0;i<=ck-1;i++)
				{
					op+=b[i].a;
					W=m-i;
					if(W<0)break;
					res=max(res,op+h[min(n,ck-1+W/2)]);
				}
				if(num==res)
				{
					ans++;
				}
			}
			cout<<ans<<'\n';
			continue;
		}
		if(m==2)
		{
			cout<<n<<' '<<ksm(2,n)%mod<<'\n';
			continue;
		}
		if(m==2*n-1)
		{
			cout<<(ksm(2,n)+mod)%mod<<'\n';
			continue;
		}
		cout<<C(n,m-n)<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
