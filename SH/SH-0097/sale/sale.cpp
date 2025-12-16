#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const ll mod=998244353;

int C,T,n,m,cnt,cntl,cntr,mm;
ll a[N],ans;

struct candy{
	ll a,xjb,cst;
}cd[N];

bool cmp(candy u,candy v)
{
	if(u.xjb==v.xjb) return u.a>v.a;
	return u.xjb>v.xjb;
}

ll poww(ll di,ll mi)
{
	ll res=1;
	while(mi>0)
	{
		if(mi&1)
		{
			res*=di;
			res%=mod;
		}
		mi>>=1;
		di*=di;
		di%=mod;
	}
	return (res+mod)%mod;
}

void init()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	ans=0;
	cd[0].a=0;
}

void solve()
{
	init();
	if(C>=1&&C<=5)
	{
		ll all=poww(2,n)-1;
		ans=all+1;
		for(ll i=1;i<=all;i++)
		{
			for(int j=1;j<=n;j++)
			{
				cd[j].a=a[j],cd[j].xjb=a[j],cd[j].cst=2;
				if((poww(2,j-1)&i)!=0) cd[j].xjb*=2,cd[j].cst=1;
			}
			sort(cd+1,cd+n+1,cmp);
			cnt=0,cntr=0,mm=m,cntl=0;
			while(mm>0&&cnt<=n)
			{
				cnt++;
/*				if(mm==1&&cd[cnt].cst==1)
				{
					if(cd[cnt].a+cd[cntl].a>=cd[cntr].a) ans++;
					mm=0;
					break;
				}*/
				if(cd[cnt].cst==1&&mm!=1) cntl=cnt;
				if(mm==1&&cd[cnt].cst==2)
				{
					if(cntr==0) cntr=cnt;
					continue;
				}
/*				if(mm==2&&cd[cnt].cst==2)
				{
					ans++;
					mm=0;
					break;
				}*/
				mm-=cd[cnt].cst;
			}
			if(cntr!=0&&cntl!=0&&cd[cntl].a+cd[cnt].a<cd[cntr].a) ans--;
		}
		cout<<ans<<endl;
		return;
	}
	if((C>=7&&C<=9)||(C>=14&&C<=15))
	{
		if(n==2)
		{
			cout<<4<<endl;
			return;
		}
		ans=poww(2,n);
		for(int i=1;i<=n-2;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				for(int k=i+1;k<=n;k++)
				{
					bool ok=0;
					if(a[k]<=a[i]+a[j]||a[k]>=2*a[j]||j==k) continue;
					if(j==k-1||j==k+1) if(2*a[i]>a[min(j,k)-1]) ok=1;
					else if(2*a[i]>a[max(n,max(j,k))-1]) ok=1;
					if(j!=n&&k!=n) if(2*a[i]<a[n]) ok=1;
					if(ok) ans-=poww(2,i-1)-mod;
					ans%=mod;
				}
			}
		}
		cout<<ans<<endl;
		return;
	}
	if(C==16||C==18)
	{
		ans=poww(2,n);
		cout<<ans%mod<<endl;
		return;
	}
	if(C==17)
	{
		ans=poww(2,n);
		if(2*a[1]>a[2]&&a[1]!=a[2])
		{
			ans--;
			ans+=mod;
			ans%=mod;
		}
		cout<<ans%mod<<endl;
		return;
	}
	cout<<pow(2,n)<<endl;
}

int main()
	{
	ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>C>>T;
	for(int i=1;i<=T;i++)solve();
	return 0;
	}
