#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=5005,mod=998244353;
struct node
{
	int a,id;
}c[N];
int t,n,m;
ll ans,pev[N]={1,1};
bool cmp(node x,node y)
{
	return x.a!=y.a?x.a>y.a:x.id<y.id;
}
ll qpow(ll x,int y)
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
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cc;
	cin>>cc>>t;
	for(int i=2;i<=5000;i++)
	{
		pev[i]=pev[i-1]*i%mod;
	}
	while(t--)
	{
		cin>>n>>m;
		ans=qpow(2,n);
		for(int i=1;i<=n;i++)
		{
			cin>>c[c[i].id=i].a;
		}
		sort(c+1,c+n+1,cmp);
		if(m==2)
		{
			int k=1;
			for(int i=2;i<=n;i++)
			{
				if(c[k].a>c[i].a*2)
				{
					break;
				}
				if(c[k].a==c[i].a*2)
				{
					if(c[k].id>c[i].id)
					{
						break;
					}
				}
				if(c[k].a<c[i+1].a*2)
				{
					break;
				}
				ans=(ans-qpow(2,n-i)+mod)%mod;
			}
		}
		cout<<ans<<endl;
	}
    return 0;
}
