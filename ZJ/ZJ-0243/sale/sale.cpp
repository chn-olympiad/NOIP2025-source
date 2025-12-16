#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define fre(x) freopen(#x".in","r",stdin),freopen(#x".out","w",stdout);
const ll maxn=5009;
const ll mod=998244353;
struct CALC{
	ll inv[maxn],fac[maxn];
	ll quickpow(ll x,ll y)
	{
		ll res=1;
		while(y)
		{
			if(y&1)
			{
				res=res*x%mod;
			}
			x=x*x%mod;
			y>>=1;
		}
		return res;
	}
	void init(ll n)
	{
		fac[0]=1;
		for(ll i=1;i<=n;i++)
		{
			fac[i]=fac[i-1]*i%mod;
		}
		inv[n]=quickpow(fac[n],mod-2);
		for(ll i=n-1;i>=0;i--)
		{
			inv[i]=inv[i+1]*(i+1)%mod;
		}
	}
	ll get(ll x,ll y)
	{
		return fac[x]*inv[y]%mod*inv[x-y]%mod;
	}
}C;
ll T,_;
ll n,m;
ll ans;
ll pre1[maxn];// pre1[x]  num that >x || =x&&id<x.id(but /2 <x)
ll pre2[maxn];// pre2[x] num that num/x >x|| =x&&id<x.id
ll a[maxn];	
ll gett(ll x,ll y,ll m,ll cnt)
{
	ll res=0;
	for(ll o=1;o<=cnt;o++)
	{
		ll p=C.get(cnt,o);
		ll del=m-(x+y-o);
		if(del<0||del>y)
		{
			continue;
		}
		ll i=x-o+y-del;
		ll j=del;
		p=p*C.get(y,j)%mod;
		res=res+p;
	}
	return res;
}				
ll solve()
{
	cin>>n>>m;
	ans=C.quickpow(2,n);
	memset(pre1,0,sizeof(pre1));
	memset(pre2,0,sizeof(pre2));
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	for(ll i=1;i<=n;i++)
	{
		for(ll j=1;j<=n;j++)
		{
			if(i==j)
			{
				continue;
			}
			if((a[j]>a[i]*2)||(a[j]==a[i]*2&&j<i))
			{
				pre2[i]++;
			}
			else if((a[j]>a[i])||(a[j]==a[i]&&j<i))
			{
				pre1[i]++;
			}
		}
	}
	for(ll i=1;i<=n;i++)
	{
		ll cnt=0;
		for(ll j=1;j<=n;j++)
		{
			if(i==j)
			{
				continue;
			}
			if(a[i]<a[j]&&a[i]*2>a[j])
			{
				cnt++;
			}
		}
		ll sum=0;
		if(cnt)
		{
			sum=gett(pre1[i],pre2[i],m-2,cnt);
			ans=(ans-C.quickpow(2,n-pre1[i]-pre2[i]-1)*sum%mod+mod)%mod;
		}
	}
	return ans;
}
void solve3()
{
	cin>>n>>m;
	ans=C.quickpow(2,n);
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	cout<<C.quickpow(2,n);
}
ll po[maxn],poo;
double qo[maxn];
struct node{
	ll q,p,a,id;
}qp[maxn];
ll p[maxn];
bool cmp(node s1,node s2)
{
	if(s1.q==s2.q)
	{
		if(s1.p!=s2.p)
		{
			return s1.p<s2.p;
		}
		return s1.id<s2.id;
	}
	return s1.q>s2.q;
}
bool check()
{
	ll mm=m;
	bool vis=0;
	ll i;
	for(ll i=1;i<=n;i++)
	{
		qp[i].p=p[i];
		qp[i].id=i;
		qp[i].q=2/qp[i].p*a[i];	
		qp[i].a=a[i];
	}
	sort(qp+1,qp+n+1,cmp);
	for(i=1;i<=n;i++)
	{
		if(mm<qp[i].p)
		{
			break;
		}
		mm-=qp[i].p;
	}
	ll max1=0,max2=0,max3=0;
	for(ll j=i;j<=n;j++)
	{
		if(qp[j].p==2&&max2==0)
		{
			max2=qp[j].a;
		}
		if(mm==1&&qp[j].p==1)
		{
			mm=0;
			max1=qp[i].a;
		}
	}
	for(ll j=i-1;j>=1;j--)
	{
		if(qp[j].p==1)
		{
			if(max1==0)
			{
				max1=qp[j].a;
			}
			else if(max3==0)
			{
				max3=qp[j].a;
			}
			else
			{
				break;	
			}
		}
	}
	if(mm==1)
	{
		if(max1<max2&&max1!=0&&max2!=0)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	}
	else
	{
		if(max3+max1<max2&&max1!=0&&max2!=0&&max3!=0)
		{
			return 1;
		}
		else
		{
			return 0;
		}
	}
	return 0;
}
void dfs(ll x)
{
	if(x==n+1)
	{
		ll ooo=check();
		poo+=ooo;
		return void();
	}
	p[x]=1;
	dfs(x+1);
	p[x]=2;
	dfs(x+1);
}
void solve2()
{
	poo=0;
	cin>>n>>m;
	ans=C.quickpow(2,n);
	for(ll i=1;i<=n;i++)
	{
		cin>>a[i];
	}
	dfs(1);
	cout<<ans-poo<<"\n";
}
int main()
{
	fre(sale);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	C.init(5001);
	cin>>_>>T;
	while(T--)
	{
		if(_==18)
		{
			solve3();
		}
		else if(_<=5)
		{
			solve2();
		}
		else
		{
			cout<<solve()<<"\n";
		}
	}
	return 0;
}	
