#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=5004,mod=998244353;
ll _,Q,n,m,a[N];
ll w[N];
struct node
{
	ll a,w,id;
}p[N],b[N];
bool cmp(node x,node y)
{
	if(x.a*y.w!=y.a*x.w)return x.a*y.w>y.a*x.w;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
bool cmp2(node x,node y)
{
	if(x.w!=y.w)return x.w<y.w;
	return x.a>y.a;
}
bool cmp3(node x,node y)
{
	if(x.a!=y.a)return x.a<y.a;
	return x.id<y.id;
}
bool vis[N];
ll ans;
void dfs(ll id)
{
	if(id==n+1)
	{
		priority_queue<ll,vector<ll>,greater<ll> >q;
		for(int i=1;i<=n;i++)
		vis[i]=0;
		memcpy(b,p,sizeof(p));
		sort(b+1,b+n+1,cmp);
		ll cur=0,val=0;
		for(int i=1;i<=n;i++)
		{
			if(cur+b[i].w<=m)
			{
				cur+=b[i].w;
				val+=b[i].a;
			}
		}
		sort(b+1,b+n+1,cmp2);
		ll sw=0,sum=0,id=-1;
		for(int i=1;i<=n;i++)
		{
			if(sw+b[i].w<=m)//把1全部拿走了，或者拿走了一些2 
			{
				sw+=b[i].w;
				sum+=b[i].a;
				if(b[i].w==1)q.push(b[i].a);
				if(b[i].w==2)vis[i]=1;
			}
			else break;
		}
		for(int i=1;i<=n;i++)
		if(!vis[i]&&b[i].w==2){id=i;break;}
		if(id==-1)//装满了 
		{
			ans=(ans+1)%mod;
			return;
		}
		if(m-sw==1)
		{
			if(q.size()>=1)
			{
				ll tem1=q.top();
				q.pop();
				if(tem1<b[id].a)sum=sum-tem1+b[id].a,id++;
				else q.push(tem1);
			}
		}
		for(int i=id;i<=n;i++)
		{
			if(q.size()<2)continue;
			ll tem1=q.top();
			q.pop();
			ll tem2=q.top();
			q.pop();
			if(tem1+tem2<b[i].a)sum=sum-tem1-tem2+b[i].a;
			else q.push(tem1),q.push(tem2);
		}
	//	cout<<"$"<<sum<<" "<<val<<"\n";
		if(sum==val)ans=(ans+1)%mod;
		return;
	}
	p[id].w=1;
	dfs(id+1);
	p[id].w=2;
	dfs(id+1);
}
ll qpow(ll x,ll k)
{
	ll ret=1;
	while(k)
	{
		if(k&1)ret=ret*x%mod;
		x=x*x%mod;
		k>>=1;
	}
	return ret;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&_,&Q);
	while(Q--)
	{
		ans=0;
		bool eql=1;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&p[i].a);
			if(i>1&&p[i].a!=p[i-1].a)eql=0;
			p[i].id=i;
		}
		if(eql)//subA
		{
			printf("%lld\n",qpow(2,n));
			continue;
		}
		if(n<=10)//sub1,2
		{
			dfs(1);
			printf("%lld\n",ans);
			continue; 
		}
		if(m==2)//sub4,7
		{
			sort(p+1,p+n+1,cmp3);
			ll ret=0;
			//考虑w[i]=w[j]=1
			ret=qpow(2,n-1);
			for(int i=1;i<n;i++)//只有一个填1 
			{
				if(p[i].a*2>p[n].a||(p[i].a==p[n].a&&p[i].id<p[n].id))
				{
					if(p[i].a>=p[n].a)ret=(ret+1)%mod;
				}
				else ret=(ret+1)%mod;
			}
			for(int i=1;i<n;i++)
			{
				for(int j=i+1;j<n;j++)
				{
					if(p[j].a*2>p[n].a||(p[j].a*2==p[n].a&&p[j].id<p[n].id))//拿得到第一个 
					{
						//拿到的是a[i]+a[j] 
						if(p[i].a+p[j].a>=p[n].a)ret=(ret+qpow(2,i-1))%mod;
					}
					else 
					{
						//拿到的是a[n] 
						if(p[i].a+p[j].a<=p[n].a)ret=(ret+qpow(2,i-1))%mod;
					}
				}
			}
			ret=(ret+1)%mod;
			printf("%lld\n",ret);
			continue;
		}
	}
	return 0;
}
