#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,p=998244353;
int a[N],p1[N],p2[N],fac[N],ifac[N],s1[N<<1],pw[N];
struct T{int id,t;}b[N<<1];
bool operator<(T x,T y)
{
	if(a[x.id]*y.t!=a[y.id]*x.t)return a[x.id]*y.t>a[y.id]*x.t;
	if(a[x.id]!=a[y.id])return a[x.id]>a[y.id];
	return x.id<y.id;
}
int qpow(int a,int b)
{
	int c=1;
	while(b)
	{
		if(b&1)c=c*a%p;
		a=a*a%p,b>>=1;
	}
	return c;
}
int C(int n,int m)
{
	if(n<0||m>n||m<0)return 0;
	return fac[n]*ifac[m]%p*ifac[n-m]%p;
}
void solve()
{
	int n,m;
	cin>>n>>m;
	fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%p;
	ifac[n]=qpow(fac[n],p-2);
	for(int i=n-1;~i;i--)ifac[i]=ifac[i+1]*(i+1)%p;
	for(int i=0;i<=n;i++)pw[i]=qpow(2,i);
	int cnt=0;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		b[++cnt]={i,1},b[++cnt]={i,2};
	}
	sort(b+1,b+cnt+1);
	for(int i=1;i<=cnt;i++)
	{
		if(b[i].t==1)p1[b[i].id]=i;
		else p2[b[i].id]=i;
	}
	s1[cnt+2]=s1[cnt+1]=0;
	for(int i=cnt;i;i--)
	{
		s1[i]=s1[i+1];
		if(b[i].t==1)s1[i]++;
	}
	int ans=0;
	b[cnt+1].t=1,b[cnt+1].id=0;
	int d=0,cc=1;
	for(int i=1;i<=cnt;i++)
	{
		if(b[i].t==1)
		{
			int c=cc;
			int pp=i;
			for(int j=i+1;j<=cnt&&pp<=cnt+1;j++)
			{
				if(b[j].t==2&&b[j].id!=b[i].id)
				{
					int dd=d-(p1[b[j].id]<i),t=1;
					pp=max(pp,j+1);
					while(pp<=cnt+1&&(b[pp].t==2||a[b[pp].id]>=a[b[j].id]-a[b[i].id]))pp++;
					ans=(ans+(pw[s1[pp]]-(pp==cnt+2))*C(dd,m-c-1))%p;
					if(b[j].id!=b[i].id)
					{
						if(p1[b[j].id]>i)c+=2;
						else c++;
					}
				}
			}
			d++;
		}
		else cc++;
	}
	printf("%lld\n",(qpow(2,n)-ans+p)%p);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int cid,T;
	cin>>cid>>T;
	while(T--)solve();
}
