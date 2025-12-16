#include <bits/stdc++.h>
using namespace std;
#define N 500010
#define mod 998244353
#define ll long long
int T,cc,n,m;
ll ans;
double a[N],b[N];
struct node
{
	double w,y,r;
}c[N];
int cmp1(node t1,node t2)
{
	if (t1.r!=t2.r) return t1.r>t2.r;
	return t1.y>t2.y;
}
int cmp2(node t1,node t2)
{
	if (t1.w!=t2.w) return t1.w>t2.w;
	if (t1.w==2) return t1.y<t2.y;
	return t1.y>t2.y;
}
ll ksm(ll x,ll y)
{
	ll res=1;
	while (y)
	{
		if (y&1) res=res*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return res;
}
void dfs(int x)
{
	if (x>n)
	{
		int cnt1=0,cnt2=0;
		double s1=0,s2=0,s3=0;
		sort(c+1,c+n+1,cmp1);
		for (int i=1;i<=n;i++)
		{
			if (cnt1+c[i].w>m) continue;
			cnt1+=c[i].w;
			s1+=c[i].y;
		}
		sort(c+1,c+n+1,cmp2);
		c[0].y=0;
		int t=n+1,j;
		for (int i=1;i<=n;i++)
		{
			if (cnt2+2>m||c[i].w==1) {t=j=i;break;}
			s2+=c[i].y;
			cnt2+=2;
		}
		s3=s2;
		while (j<=n&&c[j].w==2) j++;
		for (int i=t-1;j<=n;j++)
		{
			if (cnt2+c[j].w>m)
			{
				if (i<=0) break;
				s2-=c[i].y;cnt2-=2;i--;
			}
			//cout << "s2 " << s2 <<' ' << j<< ' ' << c[j].y << endl;
			s2+=c[j].y;
			cnt2++;
			s3=max(s3,s2);
		}
		//cout << s1 << ' ' << s3 << endl;
		if (s1==s3) ans=(ans+1)%mod;
		return;
	}
	c[x].y=a[x];
	c[x].w=1;
	c[x].r=a[x];
	dfs(x+1);
	c[x].w=2;
	c[x].r=a[x]/2.0;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&cc,&T);
	while (T--)
	{
		ans=0;
		int f=0;
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++)
		{
			scanf("%lf",&a[i]);
			if (i!=1&&a[i]!=a[i-1]) f=1;
		}
		if (f==0)
		{
			printf("%lld\n",ksm(2,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
