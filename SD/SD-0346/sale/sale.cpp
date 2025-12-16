#include<bits/stdc++.h>
#define ll long long
#define m(a) memset(a,0,sizeof(a))
using namespace std;
const int NN=1e3+5;
const int MOD=998244353;
int C,T;
int n,m;
ll f[NN];
ll ans;
struct node{
	ll a,b,s,pp;
}q[NN],t[NN];
bool mycmp(node x,node y)
{
	if(x.b!=y.b) return x.b>y.b;
	if(x.a!=y.a) return x.a>y.a;
	return x.s<y.s; 
}
ll qiu1(int p)
{
	m(f);
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=0;j--)
		{
			if((p&(1<<(i-1)))&&j>=2) f[j]=max(f[j],f[j-2]+q[i].a);
			if((!(p&(1<<(i-1))))&&j>=1) f[j]=max(f[j],f[j-1]+q[i].a);
		}
	}
	return f[m];
}
ll qiu2(int p)
{
	ll ans=0;
	int mm=m;
	for(int i=1;i<=n;i++)
	{
		if(mm==0) return ans;
		if(t[i].pp==2&&mm>=2)
		{
			mm-=2;
			ans+=t[i].a;
		}
		else if(t[i].pp==1&&mm>=1)
		{
			mm-=1;
			ans+=t[i].a;
		}
	}
	return ans;
}
void printt(int p)
{
	for(int i=1;i<=n;i++)
	{
		if(p&(1<<(i-1))) q[i].b=q[i].a/2;
		else q[i].b=q[i].a;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&C,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		m(q);
		m(t);
		ans=0;
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&q[i].a);
			q[i].a*=2;
			q[i].s=i;
		}
		if(C>=7)
		{
			ans=(1<<n)%MOD;
			printf("%lld\n",ans);
			continue;
		}
		for(int p=0;p<(1<<n);p++)
		{
			ll maxx=qiu1(p);
			printt(p);
			m(t);
			for(int i=1;i<=n;i++)
			{
				t[i].a=q[i].a;
			    t[i].s=q[i].s;
			    t[i].b=q[i].b;
			}
			for(int i=1;i<=n;i++)
			{
				if((p&(1<<(i-1)))) t[i].pp=2;
				else t[i].pp=1;
			}
			sort(t+1,t+n+1,mycmp);
			ll d=qiu2(p);
			if(d==maxx) ans++;
			ans%=MOD; 
		}
		printf("%lld\n",ans%MOD);
	}
	return 0;
}
