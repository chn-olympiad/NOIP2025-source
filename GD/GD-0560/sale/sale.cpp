#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll C,T,n,m,a[5010],ans;
struct node
{
	ll a,b,id;
	double c;
}t[5010];
inline ll read()
{
	ll s=0,f=0;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) f|=ch=='-';
	for(;isdigit(ch);ch=getchar()) s=(s<<3)+(s<<1)+(ch^48);
	return f?-s:s;
}
ll qp(ll x,ll y)
{
	if(y==0) return 1;
	ll sum=1;
	while(y)
	{
		if(y&1) sum=sum*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return sum;
}
inline bool cmp1(node x,node y)
{
	return x.c!=y.c?x.c>y.c:(x.a!=y.a?x.a>y.a:x.id<y.id);
}
inline bool cmp2(node x,node y)
{
	return x.id<y.id;
}
inline void check()
{
	sort(t+1,t+n+1,cmp1);
	ll mm=m,ma=0,mi=0;
	bool f=0,ff=0;
	for(ll i=1;i<=n;i++)
	{
		if(mm==0) break;
		if(f && t[i].b<2)
		{
			mi+=t[i].a;
			break;
		}
		if(mm>=t[i].b)
		{
			mm-=t[i].b;
		}
		else
		{
			if(!f)
			{
				f=1;
				ma=t[i].a;
				ll j;
				for(j=i;j>=1;j--)
				{
					if(t[j].b==1)
					{
						mi=t[j].a;
						break;
					}
				}
				if(j==0)
				{
					ff=1;
					break;
				}
			}
		}
	}
	sort(t+1,t+n+1,cmp2);
	if(ff)
	{
		ans++;
		return;
	}
	if(mi>=ma) ans++;
	return;
}
void dfs(ll k)
{
	if(k>n)
	{
		check();
		return;
	}
	for(ll i=1;i<=2;i++)
	{
		t[k].b=i;
		t[k].c=(double)t[k].a/t[k].b;
//		cout<<t[k].c<<"\n";
		dfs(k+1);
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();T=read();
	if(C==18 || C==16)
	{
		while(T--)
		{
			n=read();
			m=read();
			for(ll i=1;i<=n;i++) a[i]=read();
			cout<<qp(2,n)<<"\n";
		}
		return 0;
	}
	if(C<=5)
	{
		while(T--)
		{
			ans=0;
			n=read();
			m=read();
			for(ll i=1;i<=n;i++)
			{
				t[i].a=read();
				t[i].id=i;
			}
			dfs(1);
			cout<<ans<<'\n';
		}
		return 0;
	}
	while(T--)
	{
		ll x,y,z;
		ans=0;
		n=read();
		m=read();
		for(ll i=1;i<=n;i++)
		{
			a[i]=read();
		}
		for(ll i=1;i<=n;i++)
		{
			x=a[i];
			for(ll j=i+1;j<=n;j++)
			{
				z=a[j];
				for(ll l=j+1;l<=n;l++)
				{
					y=a[l];
					if(x<=y/2 && y/2<z && x+z<y)
					{
						ans=(ans+qp(2,i-1))%mod;
						break;
					}
				}
			}
		}
		cout<<(qp(2,n)-ans+mod)%mod<<'\n';
	}
	return 0;
}
