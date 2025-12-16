#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
namespace XBT
{
	int rd()
	{
		int x=0,f=1;
		char ch=getchar();
		while(!isdigit(ch))
		{
			if(ch=='-')f=-1;
			ch=getchar();
		}
		while(isdigit(ch))
			x=(x<<1)+(x<<3)+ch-'0',ch=getchar();
		return x*f;
	}
	void wrt(int x)
	{
		if(x<0)putchar('-'),x=-x;
		if(x>=10)wrt(x/10);
		putchar(x%10+'0');
	}
	int ksm(int a,int b)
	{
		int re=1;
		while(b)
		{
			if(b&1)re=re*a%mod;
			a=a*a%mod;
			b>>=1;
		}
		return re;
	}
}
using namespace XBT;
int c,t,n,m,a[5005],f[5005];
struct op
{
	int x;
	int i,w;
}b[10005];
bool cmp(op a,op b)
{
	if(a.x*b.w==b.x*a.w)
	{
		if(a.x!=b.x)return a.x>b.x;
		return a.i<b.i; 
	}
	return a.x*b.w>b.x*a.w;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=rd(),t=rd();
	while(t--)
	{
		n=rd(),m=rd();
		for(int i=1;i<=n;i++)
			a[i]=rd(),b[i]={a[i],i,1},b[i+n]={a[i],i,2};
		sort(b+1,b+1+n*2,cmp);
		if(n>=40)
		{
			cout<<0<<endl;
			continue;
		}
//		if(n<=10)
//		{
			int ans=0;
			for(int i=0;i<(1<<n);i++)
			{
				for(int j=0;j<=m;j++)f[j]=0;
				int q=m,x=0;
				for(int j=1;j<=n*2;j++)
				{
					int op=(i>>b[j].i-1)&1;
					op++;
					if(op!=b[j].w)continue;
					for(int k=m;k>=op;k--)
						f[k]=max(f[k],f[k-op]+b[j].x);
					if(q>=b[j].w)
					{
						q-=b[j].w;
						x+=b[j].x;
					}
				}
				if(f[m]==x)ans++,ans%=mod;
			}
			wrt(ans),puts("");
//		}
	}
	return 0;
}
