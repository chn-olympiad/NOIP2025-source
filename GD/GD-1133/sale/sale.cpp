#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
int id,T,n,m;
ll a[5005];
ll Pow(ll x,ll y)
{
	ll a=1;
	while(y)
	{
		if(y&1ll)
			a=a*x%mod;
		x=x*x%mod;y>>=1ll;
	}
	return a;
}
namespace Main1{
	struct node{
		ll a;int w,id;
	}ax[5005];
	int w[5005];
	ll f[10005];
	bool cmp(node x,node y){return x.a*ll(y.w)==y.a*ll(x.w)?(x.a==y.a?x.id<y.id:x.a>y.a):x.a*y.w>y.a*x.w;}
	ll gtMax()
	{
		for(int j=0;j<=n*2;j++)
			f[j]=0;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				f[j]=max(f[j],f[j-w[i]]+a[i]);
		return f[m];
	}
	ll gtSort()
	{
		for(int i=1;i<=n;i++)
			ax[i].a=a[i],ax[i].w=w[i],ax[i].id=i;
		sort(ax+1,ax+n+1,cmp);
		ll sum=0,M=m;
		for(int i=1;i<=n;i++)
			if(M>=ax[i].w)
			{
				M-=ax[i].w;
				sum+=ax[i].a;
			}
		return sum;
	}
	void Main()
	{
		ll lim=(1ll<<n);
		int ans=0;
		for(int s=0;s<lim;s++)
		{
			for(int i=1;i<=n;i++)
				if(s&(1<<(i-1)))w[i]=2;
				else w[i]=1;
			if(gtMax()<=gtSort())
				ans++; 
		}
		cout<<ans<<"\n";
	}
}
namespace Main2{
	bool ck()
	{
		if(m==n*2-1)
			return 1;
		for(int i=2;i<=n;i++)
			if(a[i]!=a[1])
				return 0;
		return 1;
	}
	void Main(){cout<<Pow(2,n)<<"\n";}
}
//namespace Main3{
//	bool ck(){return m==n*2-2;}
//	void Main()
//	{
//		for(int i=1;i<=n;i++)
//		{
//			
//		}
//	}
//}
void Main()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i];
	if(Main2::ck())Main2::Main();
//	else if(Main3::ck())Main3::Main();
	else Main1::Main();
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>id>>T;
	while(T--)Main(); 
	return 0;
}
