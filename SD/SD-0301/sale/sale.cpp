#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=998244353;
ll C,T,n,m,maxn,ans;
bool case1=1;
struct node
{
	ll a,w;
	double xjb;
}e[N],use[N];
//ll w[N];
bool vis[N];
ll qmi(ll a,ll b,ll mod)
{
	ll res=1;
	while(b!=0)
	{
		if(b%2==0)
		{
			a=a*a%mod;
			b/=2;
		}
		res=(res*a%mod+mod)%mod;
		b--;
	}
	return res;
}
bool cmp1(node x,node y)
{
	return x.xjb>y.xjb;
}
bool cmp2(node x,node y)
{
	return x.a>y.a;
}
void dfs(ll cnt,ll m,ll sum)
{
//	cout<<cnt<<" "<<m<<" "<<sum<<endl;
	if(cnt>=n+1||m<=0)
	{
		maxn=max(maxn,sum);
		return;
	}
	maxn=max(maxn,sum);
	for(int i=1;i<=n;i++)
	{
		if(!vis[i]&&m>=e[i].w)
		{
			vis[i]=1;
			dfs(cnt+1,m-e[i].w,sum+e[i].a);
			vis[i]=0;
		}
	}
}
void check(ll cnt)
{
	if(cnt==n+1)
	{
		memset(vis,0,sizeof(vis));
		maxn=0;
		dfs(1,m,0);
		for(int i=1;i<=n;i++)
		{
			use[i].a=e[i].a;
			use[i].w=e[i].w;
			use[i].xjb=(double)e[i].a/(double)e[i].w;
		}
		sort(use+1,use+n+1,cmp1);
//		for(int i=1;i<=n;i++) cout<<use[i].w<<" ";
//		cout<<endl;
//		for(int i=1;i<=n;i++) cout<<use[i].xjb<<" ";
//		cout<<endl;
		ll r=0,tmp=m;
		for(int i=1;i<=n;i++)
		{
			if(tmp>=use[i].w)
			{
				r+=use[i].a;
				tmp-=use[i].w;
			}
		}
//		cout<<maxn<<" "<<r<<endl;
		if(maxn==r) ans++;
		return;
	}
	e[cnt].w=1;
	check(cnt+1);
	e[cnt].w=2;
	check(cnt+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	while(T--)
	{
		case1=1;
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&e[i].a);
			if(i>=2&&e[i].a!=e[i-1].a) case1=0;
		}
		if(case1)
		{
			cout<<(qmi(2,n,mod)+mod)%mod<<endl;
			continue;
		}
		if(m==2)
		{
			if(n==1)
			{
				cout<<2<<endl;
				continue;
			}
			if(n==2)
			{
				if(e[1].a>=e[2].a*2||e[2].a>=e[1].a*2) cout<<4<<endl;
				else cout<<3<<endl;
				continue;
			}
			if(n>=3)
			{
				sort(e+1,e+n+1,cmp2);
				if(e[1].a>=e[2].a+e[3].a)
				{
					if(e[1].a>=e[2].a*2) cout<<(qmi(2,n,mod)+mod)%mod<<endl;
					else if(e[1].a<e[2].a*2) cout<<(qmi(2,n-3,mod)%mod*6ll%mod+mod)%mod<<endl;
					continue;
				}
			}
		}
		check(1);
		cout<<ans<<endl; 
	}
	return 0;
}

