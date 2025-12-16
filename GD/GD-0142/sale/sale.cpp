#include<bits/stdc++.h>
#define ll long long
#define isdigit(c) (c>='0'&&c<='9')
#define pb push_back
#define mp make_pair
using namespace std;
inline ll read()
{
	ll s=0,p=1;
	char c=getchar();
	while(!isdigit(c)&&c!='-') c=getchar();
	if(c=='-') p=-1,c=getchar();
	while(isdigit(c)) s=s*10+(c-'0'),c=getchar();
	return s*p;
}
const ll MAXN=5005,MOD=998244353;
ll c,T,n,m,a[MAXN];
class SUB1
{
	private:
		ll ans;
		struct node
		{
			ll a,w;
		}p[MAXN],candy[MAXN];
	public:
		static bool cmp(node x,node y)
		{
			return (x.a*y.w==y.a*x.w)?(x.a>y.a):(x.a*y.w>y.a*x.w);
		}
		bool check()
		{
			for(ll i=1;i<=n;i++) candy[i]=p[i];
			sort(candy+1,candy+n+1,cmp);
			ll V=m,i,last1=0;
			for(i=1;i<=n&&V>1;i++)
			{
				V-=candy[i].w;
				if(candy[i].w==1) last1=i;
			}
			if(i>n||V==0||candy[i].w==1||!last1) return true;
			ll nxt1=0;
			for(ll j=i;j<=n;j++)
				if(candy[j].w==1)
				{
					nxt1=j;
					break;
				}
			if(!nxt1) return candy[i].a<=candy[last1].a;
			else return candy[i].a<=candy[last1].a+candy[nxt1].a;
		}
		void dfs(ll d)
		{
			if(d>n)
			{
				ans+=check();
				return;
			}
			p[d]={a[d],1};
			dfs(d+1);
			p[d]={a[d],2};
			dfs(d+1);
		}
		void work()
		{
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		}
}sub1;
class SUB2
{
	public:
		void work()
		{
			ll ans=1;
			for(ll i=1;i<=n;i++) ans=(ans*2)%MOD;
			printf("%lld\n",ans);
		}
}sub2;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--)
	{
		n=read(),m=read();
		for(ll i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+n+1,greater<ll>());
		if(c==16||c==18) sub2.work();
		else sub1.work();
	}
}
