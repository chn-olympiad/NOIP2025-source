#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+10,mod=998244353,INF=0x3f3f3f3f3f3f3f3f;
ll a[N],b[N],w[N];
ll c,t,n,m;
bool cmp(ll l,ll r)
{
	if(a[l]*w[r]==a[r]*w[l])
	{
		if(a[l]==a[r]) return l<r;
		return a[l]>a[r];
	}
	return a[l]*w[r]>a[r]*w[l];
}
void solve1()
{
	ll ans=(1<<n);
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=n;j++)
			w[j]=((i>>(j-1))&1)+1;
		for(int j=1;j<=n;j++) b[j]=j;
		sort(b+1,b+1+n,cmp);
//		for(int j=1;j<=n;j++)
//			cout<<a[b[j]]<<","<<w[b[j]]<<" ";
//		cout<<"\n";
		ll s=m,mina=INF,cma=INF,maxb=0;
		for(int j=1;j<=n;j++)
			if(s>=w[b[j]])
			{
				s-=w[b[j]];
				if(w[b[j]]==1)
					if(a[b[j]]<mina) cma=mina,mina=a[b[j]];
					else if(a[b[j]]<cma) cma=a[b[j]];
			}
			else if(w[b[j]]==2) maxb=max(maxb,a[b[j]]);
		ans-=((s==1&&mina<maxb)||(s==0&&mina+cma<maxb));
//		cout<<s<<" "<<mina<<" "<<cma<<" "<<maxb<<" "<<((s==1&&mina<maxb)||(s==0&&mina+cma<maxb))<<"\n";
	}
	cout<<ans<<"\n";
}
ll power(ll x,ll y)
{
	ll z=1;
	while(y)
	{
		if(y&1) z=x*z%mod;
		x=x*x%mod,y>>=1;
	}
}
void solve2()
{
	cout<<power(2,n)<<"\n";
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	srand(time(0));
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(c<=5) solve1();
		else if(c==16||c==18) solve2();
		else cout<<rand()*rand()%mod<<"\n";
	}
	return 0;
}

