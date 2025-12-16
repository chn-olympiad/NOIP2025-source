#include <iostream>
#include <cstdio>
#include <algorithm>
#define int long long
using namespace std;
const int N=5e3+7,mod=998244353;
double aa[N];
int f[2*N];
struct P
{
	int s,y;
	double x;
}p[N];
int fastmi(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
bool cmp(P a,P b)
{
	if(a.x!=b.x)
		return a.x>b.x;
	else
		return a.y>b.y;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		bool flag=1;
		for(int i=1;i<=n;i++)
		{
			cin>>aa[i];
			if(i>1 && aa[i]!=aa[i-1]) flag=0;
		}
		if(m==2*n-1 || flag) cout<<fastmi(2,n)<<'\n';
		else if(m==2*n-2)
		{
			sort(aa+1,aa+n+1);
			if(2*aa[1]>aa[2] && aa[2]>aa[1]) cout<<fastmi(2,n)-1<<'\n';
			else cout<<fastmi(2,n)<<'\n';
		}
		else
		{
			int ans=0;
			for(int k=0;k<(1<<n);k++)
			{
				int sta=k,now=0;
				while(sta)
				{
					now++;
					if(sta&1) p[now].s=2;
					else p[now].s=1;
					sta>>=1;
				}
				for(int i=now+1;i<=n;i++) p[i].s=1;
				for(int i=1;i<=n;i++)
				{
					p[i].y=aa[i];
					p[i].x=aa[i]/p[i].s;
				}
				sort(p+1,p+n+1,cmp);
//				for(int i=1;i<=n;i++)
//				{
//					cout<<p[i].s<<" "<<p[i].x<<" "<<p[i].y<<'\n';
//				}
				int tm=m,sum=0;
				for(int i=1;i<=n;i++)
				{
					if(tm<p[i].s) continue;
					else
					{
						tm-=p[i].s;
						sum+=p[i].y;
					}
				}
//				if(k==5)
//				{
//					for(int i=1;i<=n;i++) cout<<p[i].x<<" "<<p[i].s<<" "<<p[i].y<<'\n';
//				}
//				cout<<k<<" "<<sum<<'\n';
				for(int i=1;i<=m;i++) f[i]=0;
				int maxn=0;
				for(int i=1;i<=n;i++)
					for(int j=m;j>=p[i].s;j--)
					{
						f[j]=max(f[j],f[j-p[i].s]+p[i].y);
						maxn=max(maxn,f[j]);
					}
				if(maxn==sum)
				{
					ans++;
//					cout<<k<<" "<<maxn<<'\n';
//					for(int i=0;i<=m;i++) cout<<f[i]<<" ";
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
