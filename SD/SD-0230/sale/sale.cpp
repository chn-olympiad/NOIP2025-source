#include <bits/stdc++.h>
#define ll long long
using namespace std;

const int mod = 998244353;
const int N=5e4+10;
int n,c,t,m;
ll ksm(ll x,int y)
{
	ll res=1;
	while(y)
	{
		if(y&1) res=(res*x)%mod;
		y>>=1; x=(x*x)%mod;
	}
	return res;
}
struct valu{
	int w,loc;
}a[N];
bool cmp(valu xx,valu yy)
{
	if(xx.w!=yy.w) return xx.w<yy.w;
	return xx.loc<yy.loc;
}
struct mn{
	int x,loc;
}p[N];
bool cmpp(mn xx,mn yy)
{
	if(xx.x!=yy.x)	return xx.x>yy.x;
	if(a[xx.loc].w!=a[yy.loc].w) return a[xx.loc].w>a[yy.loc].w;
	return xx.loc<yy.loc;
}
bool cmp2(mn xx,mn yy)
{
	if(xx.x!=yy.x)	return xx.x<yy.x;
	return a[xx.loc].w>a[yy.loc].w;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].w; a[i].loc=i;
		}
		if(c==18)
		{
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+1+n,cmp);
		ll ans=ksm(2,n);
		if(c==16)// 不对 全是2 时才会买不起 而此时最小的一定时 a[1] 依旧取max 
		{
			cout<<ans<<"\n";
			continue;
		}
		if(c<=5)
		{
			for(int i=0;i<(1<<n);i++)
			{
				int cnt=1,j=i; int ws=0;
				while(j)
				{
					p[cnt].loc=cnt;
					if(j&1) p[cnt].x=a[cnt].w*2,ws+=2;
					else p[cnt].x=a[cnt].w,ws++;
					cnt++; j>>=1;
				}
				if(ws<=m) {continue;}
				sort(p+1,p+1+n,cmpp); int nw=m;
				ll cntt=0; 
				for(int j=1;j<=n;j++)
				{
					int v=2; if((i>>p[j].loc-1)&1) v/=2;
					if(nw>=v) nw-=v,cntt+=a[p[j].loc].w;
					if(!nw) break;
				}
				nw=m; ll cnt2=0;
				sort(p+1,p+1+n,cmp2);
				for(int j=1;j<=n;j++)
				{
					int v=2; if((i>>p[j].loc-1)&1) v/=2;
					if(nw>=v) nw-=v,cnt2+=a[p[j].loc].w;
					if(!nw) break;
				}
				if(cnt2>cntt) ans--;
			}
			cout<<ans<<"\n";
			continue;
		}
	}
	return 0;
}

