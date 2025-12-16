#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
ll c,t,n,m;
ll dig[50001],s[50001];
struct ly{
	ll v,r;
}a[50001],tmp[50001];
void cz(ll x)
{
	ll cnt=0;
	while(x)
	{
		tmp[++cnt].r=x%2;
		x>>=1;
	}
	return;
}
bool cmp(ly x,ly y)
{
	return 1.0*x.v/x.r>1.0*y.v/y.r;
}
ll fastmi(ll a,ll b)
{
	ll ans=1;
	while(b)
	{
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
void baoli()
{
	cin>>n>>m;
	for(ll i=1;i<=n;i++)cin>>a[i].v;
	if(m==2*n-1)
	{
		cout<<fastmi(2,n)<<"\n";
		return;
	}
	// if(m==2*n-2)
	// {
	// 	sort(a+1,a+n+1);
	// 	if(a[1]+a[2]<=a[3])cout<<(fastmi(2,n)-1+mod)%mod<<"\n";
	// 	else cout<<fastmi(2,n)<<"\n";
	// 	return;
	// }
	ll ans=fastmi(2,n),T=m;
	for(ll i=0;i<(1<<n);i++)
	{
		for(ll j=1;j<=n;j++)tmp[j]=a[j];
		for(ll j=1;j<=n;j++)tmp[j].r=0;
		cz(i);
		for(ll j=1;j<=n;j++)tmp[j].r++;
		// for(ll j=1;j<=n;j++)cout<<tmp[j].v<<" "<<tmp[j].r<<"\n";
		sort(tmp+1,tmp+n+1,cmp);
		T=m;
		ll sum=0;
		for(ll j=1;j<=n;j++)sum+=tmp[j].r;
		if(sum<=T)
		{
			ans++;
			// for(ll t=1;t<=n;t++)cout<<tmp[t].r<<" ";
			// cout<<"ok\n";
			continue;
		}
		ll last=0;
		for(ll k=1;k<=n;k++)
		{
			if(T>1&&tmp[k].r==1)last=tmp[k].v;
			if(T==1)
			{
				ll tt=0;
				for(ll j=k;j<=n;j++)
				{
					if(tmp[j].r==1)
					{
						tt=tmp[j].v;
						break;
					}
				}
				ll rr=0;
				for(ll j=k;j<=n;j++)
				{
					if(tmp[j].r==2)
					{
						rr=tmp[j].v;
						break;
					}
				}
				if(last+tt<rr)ans--;
				break;
			}
			T-=tmp[k].r;
		}
	}
	cout<<(ans%mod+mod)%mod<<"\n";
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)baoli();
	return 0;
}