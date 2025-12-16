#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int re()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
const int N=50010,INF=0x3f3f3f3f3f3f3f3f;
namespace case1
{
	int n,q;
	int a[N],s[N];
	int res[N][35];
	struct node
	{
		int l,r,bi;
	}qs[N];
	bool cmp(node a,node b){return a.r<b.r;}
	unsigned long long tmp[N];
	void solve()
	{
		n=re();
		for(int i=1;i<=n;i++)
		{
			a[i]=re();
			s[i]=s[i-1]+a[i];
		}
		q=re();
		for(int i=1;i<=q;i++) qs[i].l=re(),qs[i].r=re(),qs[i].bi=i;
		sort(qs+1,qs+1+q,cmp);
		int now=0;
		for(int i=1;i<=q;i++)
		{
			while(now<qs[i].r)
			{
				now++;
				for(int j=1;j<=n;j++)
				{
					res[j][now]=-INF;
					for(int k=max(1ll,j-now+1);k<=min(j,n-now+1);k++)
					{
						res[j][now]=max(res[j][now],s[k+now-1]-s[k-1]);
					}
					for(int k=now-1;k>=1;k--) res[j][k]=max(res[j][k],res[j][now]);
				}
			}
			for(int j=1;j<=n;j++) tmp[qs[i].bi]^=1ull*res[j][qs[i].l]*j;
		}
		for(int i=1;i<=q;i++) printf("%llu\n",tmp[i]);
		return;
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ase1::solve();
	return 0;
}
