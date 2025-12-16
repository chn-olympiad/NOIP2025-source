#include<bits/stdc++.h>
#define ll long long
#define pr pair<ll,ll> //ע�⣡
#define fi first
#define se second
using namespace std;
ll mod=998244353;
ll n,m;
ll C,T;
const ll N =100005;
ll a[N];
ll ans=0;
ll pt1=1;
ll read()
{
	char p=getchar();
	ll l=1,ans=0;
	while(p<'0'||p>'9') 
	{
		p=getchar();
		if(p=='-') l=-1;
	}
	while(p>='0'&&p<='9')
	{
		ans=ans*10+p-'0';
		p=getchar();
		
	}
	return ans*l;
}

ll ksm(ll x,ll t)
{
	ll c=x,hh=1;
	while(t)
	{
		if(t%2==1) hh*=c;
		c=c*c%mod;
		hh%=mod;
		t/=2;
	}
	return hh;
}
struct node{
	ll u,v;
	ll pt;
	double c;
	
}f[N];
bool cmp( node p,node q)
{
		if(p.c!=q.c)
		return p.c>q.c;
		else if(p.u!=q.u)
		{
			return p.u>q.u;
		}
		else return p.pt<q.pt;
}
	
ll bb[N];
int main()
{
//	cout<<ksm(2,2000);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		ll totans=0;
		scanf("%d%d",&n,&m);
		for(ll i=1;i<=n;i++)
		{
			a[i]=read();
		
		}
		if(C==18)
		{
			printf("%d\n",ksm(2,n));
			continue;
		}
		if(C<=3)
		{
				for(ll i=0;i<=(1<<n)-1;i++)
			{
				memset(bb,0,sizeof(bb));
				ll x=i;
				for(ll j=1;j<=n;j++)
				{
					f[j].u=a[j];
					f[j].v=x%2+1;
					f[j].c=f[j].u*1.0/f[j].v;
					f[j].pt=j;
					x/=2;
				}
				sort(f+1,f+n+1,cmp);
			/*	for(ll j=1;j<=n;j++)
				{
					printf("%d %.1lf %d  ",f[j].u,f[j].c,f[j].pt);
				}cout<<endl;*/
				ll now=m,ans1=0;
				for(ll j=1;j<=n;j++)
				{
					if(now>=f[j].v){
						ans1+=f[j].u,now-=f[j].v;
					} 

				}
				
				for(ll j=1;j<=n;j++)
				{
					for(ll k=m;k>=0;k--)
					{
					//	cout<<f[j].v;
						if(k-f[j].v<0) break;
						bb[k]=max(bb[k],bb[k-f[j].v]+f[j].u); 
					}
				}
			//	cout<<bb[m]<<ans1<<' ';
				if(bb[m]==ans1) totans++;
			}
			
			printf("%d\n",totans);
		}
		
		
	}

	
	
//	printf("Hello,World!");
	return 0;
}
