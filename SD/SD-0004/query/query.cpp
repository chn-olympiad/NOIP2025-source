#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll sum=0,l=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')l=-1;c=getchar();}
	while(isdigit(c)){sum=(sum<<1)+(sum<<3)+(c^48);c=getchar();}
	return sum*l;
}
const ll n=32,inf=1e18;
ll mx[3010][3010],qz[50100],c[50100],l[1100],r[1100],yc[40][40],nm[40];
unsigned ll anss[1100];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll a=read();
	for(ll i=1;i<=a;i++)c[i]=read(),qz[i]=qz[i-1]+c[i];
	ll b=read();
	if(a<=3000&&b<=50)
	{
		for(ll i=1;i<=a;i++)
		{
			mx[i][i]=max(0ll,c[i]);
			ll nw=c[i];
			for(ll j=i+1;j<=a;j++)
			{
				nw+=c[j];
				mx[i][j]=max(mx[i][j-1],nw);
			}
		}
		for(ll i=1;i<=b;i++)
		{
			ll d=read(),e=read();
			unsigned ll ans=0;
			for(ll j=1;j<=a;j++)
			{
				ll s=-inf;
				for(ll k=j;k>=1;k--)
				{
					if(k+e<=j)break;
					if(k+d-1>a)continue;
					ll md=max(j,k+d-1);
					s=max(s,qz[md]-qz[k-1]+mx[md+1][min(a,k+e-1)]);
				}
				unsigned ll res=s*j;
				ans^=res;
			}
			cout<<ans<<"\n";
		}
	}
	else
	{
		for(ll i=1;i<=b;i++)l[i]=read(),r[i]=read();
		for(ll i=1;i<=a;i++)
		{
			for(ll j=1;j<=n;j++)
			{
				nm[j]=-inf;
				for(ll k=j;k<=n;k++)yc[j][k]=-inf;
			}
			for(ll j=max(1ll,i-n+1);j<=i;j++)
			{
				for(ll k=i;k<=min(a,i+n-1);k++)
				{
					if(k-j+1>n)break;
					nm[k-j+1]=max(nm[k-j+1],qz[k]-qz[j-1]);
				}
			}
			for(ll j=1;j<=n;j++)
			{
				yc[j][j]=nm[j];
				for(ll k=j+1;k<=n;k++)yc[j][k]=max(yc[j][k-1],nm[k]);
			}
			for(ll j=1;j<=b;j++)
			{
				unsigned ll res=i*yc[l[j]][r[j]];
				anss[j]^=res;
			}
		}
		for(ll i=1;i<=b;i++)cout<<anss[i]<<"\n";
	}
	return 0;
}
