#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll M=5010,mod=998244353;
ll ctst,t,n,m,a[M],s,w[M],c[M],d[M];
struct node{ll x,k,c,i;}b[M];
ll cmp(node x,node y)
{
	if(x.x!=y.x)return x.x>y.x;
	else if(x.k!=y.k)return x.k>y.k;
	else return x.i<y.i;
}
ll pd()
{
	for(register ll i=1;i<=n;i++)
	{
		b[i].x=a[i]*2/w[i];
		b[i].k=a[i];
		b[i].c=w[i];
		b[i].i=i;
	}
	sort(b+1,b+n+1,cmp);
	ll r=0,tmp=m;
	for(register ll i=1;i<=n;i++)
	{
		if(tmp<b[i].c)continue;
		tmp-=b[i].c,r+=b[i].k;
	}
	return r; 
}
ll pd1()
{
	ll ka=0,kb=0,now=m,s=0,t=0,i,j;
	for(i=1;i<=n;i++)
	{
		if(w[i]==1)c[++ka]=a[i];
		else d[++kb]=a[i];
	}
	sort(c+1,c+ka+1);
	sort(d+1,d+kb+1);
	for(i=ka;i;i--)
	{
		if(now<1)break;
		--now,s+=c[i];
	}
	for(j=kb;j;j--)
	{
		if(now<2)break;
		now-=2,s+=d[j];
	}
	t=s;
	while(i<ka&&j)
	{
		++i;
		t-=c[i],++now;
		while(j&&now>=2)
		{
			t+=d[j],now-=2;
			--j;
		}
		s=max(s,t);
	}
	return s;
}
void dfs(ll k)
{
	if(k>n)
	{
		if(pd()==pd1())++s;
//		else if(pd()>pd1())cout<<"!"<<pd()<<' '<<pd1()<<'\n';
		return;
	}
	w[k]=1;dfs(k+1);
	w[k]=2;dfs(k+1);
}
ll qp(ll a,ll b)
{
	ll s=1;
	while(b)
	{
		if(b&1)s=s*a%mod;
		a=a*a%mod,b>>=1;
	}
	return s;
}
ll ck()
{
	for(register ll i=2;i<=n;i++)
		if(a[i]!=a[i-1])return 0;
	return 1;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	std::ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>ctst>>t;
	while(t--)
	{
		cin>>n>>m;
		for(register ll i=1;i<=n;i++)cin>>a[i];
		s=0;
		if(n<=10)
		{
			dfs(1);
			cout<<s<<'\n';
			continue;
		}
		else if(m==2*n-1||ck())
		{
			cout<<qp(2,n)<<'\n';
			continue;
		}
		else if(m==2*n-2)
		{
			s=(qp(2,n)-n+mod)%mod;
			for(register ll i=1;i<=n;i++)w[i]=2;
			for(register ll i=1;i<=n;i++)
			{
				w[i]=1;
				if(pd()==pd1())++s;
				w[i]=2;
			}
			cout<<s%mod<<'\n';
			continue;
		}
		else
		{
//			cout<<qp(2,n)<<'\n';
			s=(qp(2,n)-n+mod)%mod;
			for(register ll i=1;i<=n;i++)w[i]=2;
			for(register ll i=1;i<=n;i++)
			{
				w[i]=1;
				if(pd()==pd1())++s;
				w[i]=2;
			}
			cout<<s%mod<<'\n';
			continue;
		}
	} 
	return 0;
}
