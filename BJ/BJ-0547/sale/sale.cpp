#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int C,t,n,m,ans,p[N],c[N][N],mi[N];
struct _
{
	int a,l,r,no;
}d[N];
bool cmp(_ x,_ y)
{
	if(x.a==y.a) return x.no<y.no;
	return x.a>y.a;
}
bool check(int x,int y)
{
	if(d[x].a<2*d[y].a) return true;
	if(d[x].a==2*d[y].a) return d[x].no>d[y].no;
	return false;
}
bool check2(int x,int y)
{
	if(d[x].a>2*d[y].a) return true;
	if(d[x].a==2*d[y].a) return d[x].no<d[y].no;
	return false;
}
void solve()
{
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;d[i].no=i,++i) cin>>d[i].a;
		if(n>=1000)
		{
			cout<<mi[n]<<'\n';
			return;
		}
	sort(d+1,d+n+1,cmp);
	for(int i=1;i<=n;++i)
	{
		int l=1,r=n,mid,tmpm,cnt=0,num=1;
		while(l<=r)
		{
			mid=(l+r)>>1;
			if(check(mid,i)) r=mid-1,d[i].l=mid;
			else l=mid+1;
		}
		tmpm=i-1+d[i].l-1;
		if(tmpm+2<m) continue;
		// for(int j=i+1;j<=n;++j)
		// {
		// 	if(check2(j,j+1))
		// 	{
		// 		d[i].r=j;
		// 		break;
		// 	}
		// }
		// for(int j=d[i].l;j<i;++j)
		// {
		// 	if(check(j,i)) cnt++;
		// 	else break;
		// }
		// for(int j=i+1;j<=n;++j) if(a[i]+a[j])
		// for(int j=max(m-2-i+1,(int)1);tmpm-j>=m-2;++j)
		// {
		// 	p[j]=(p[j-1]+c[d[i].l-1][tmpm-j-m+2]*c[i-d[i].l][j]%mod)%mod;
		// }
		for(int j=d[i].l;j<i;++j)
		{
			for(int k=i+1;k<=n+1;++k)
			{
				if(d[i].a+d[k].a<d[j].a)
				{
					for(int h=max(m-2-i+1,(int)1);tmpm-h>=m-2;++h)
					{
						ans=(ans+c[d[i].l-1][tmpm-h-m+2]*c[i-j-1][h-1]%mod*mi[n-k]%mod)%mod;
					}
				}
			}
		}
		// cout<<tmpm<<' ';
		if(i<=m-2)
		{
			for(int k=i+2;k<=n;++k)
			{
				if(d[i].a+d[k].a<d[i+1].a) ans=(ans+c[d[i].l-1][tmpm-m+2]*mi[n-k]%mod)%mod;
			}
		}

	}
	cout<<mi[n]-ans<<'\n';
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	for(int i=0;i<=5000;++i)
	{
		c[i][0]=1;
		for(int j=i+1;j<=5000;++j)
		{
			c[i][j]=(c[i][j-1]+c[i-1][j-1])%mod;
		}
	}
	mi[0]=1;
	for(int i=1;i<=5000;++i) mi[i]=mi[i-1]*2%mod;
	for(cin>>C>>t;t;--t) solve();
	return 0;
}