#include<bits/stdc++.h>
#define int long long
const int mod=998244353;
using namespace std;
inline int read()
{
	register int x=0;
	char c=getchar();
	while(c<'0' || c>'9') c=getchar();
	while(c>='0' && c<='9')
		x=x*10+c-48,c=getchar();
	return x;
}
struct can
{
	int f,s;
	double x;
}a[1010];
int c,T,n,m,ans;
bool cmp(can a,can b)
{
	if(a.x!=b.x) return a.x>b.x;
	return a.f>b.f;
}
void dfs(int k)
{
	if(k>n)
	{
		//for(int i=1;i<=n;i++)
		//	cout<<a[i].s<<" ";
		//cout<<endl;
		sort(a+1,a+n+1,cmp);
		//for(int i=1;i<=n;i++)
		//	cout<<a[i].x<<" ";
		//cout<<endl;
		int h[1010]={0};
		int sum1=0,fa=0;
		for(int i=1;i<=n;i++)
			if(sum1+a[i].s<=m)
				sum1+=a[i].s,fa+=a[i].f;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].s;j--)
				h[j]=max(h[j],h[j-a[i].s]+a[i].f);
		if(fa==h[m]) ans++;
		//cout<<fa<<" "<<h[m]<<endl;
		return ;
	}
	a[k].s=1;
	a[k].x=double((1.0*a[k].f)/(1.0*a[k].s));
	dfs(k+1);
	a[k].s=2;
	a[k].x=double((1.0*a[k].f)/(1.0*a[k].s));
	dfs(k+1);
	return ;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		memset(a,0,sizeof(a));
		n=read(),m=read();
		for(int i=1;i<=n;i++)
			a[i].f=read();
		ans=0;
		dfs(1);
		printf("%lld\n",ans%mod);
	}
	return 0;
}

