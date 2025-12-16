#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,w,t,a[5005],b[5005],c[5005],jc[5005];
const int mod=99824353;
ll qpow(ll x,ll y)
{
	if(y<0)
	return 0;
	ll num=1;
	while(y)
	{
		if(y&1)
		{
			num*=x;
			num=num%mod;
		}
		x*=x;
		x=x%mod;
		y>>=1;
	}
	return num%mod;
}
ll zh(ll x,ll y)
{
	ll fz=jc[y],fm=(jc[x]*jc[y-x])%mod;
	return (fz*qpow(fm,mod-2)%mod)%mod;
}
void init()
{
	jc[0]=1;jc[1]=1;
	for(int i=2;i<=5000;i++)
	{
		jc[i]=(jc[i-1]*i)%mod;
	}
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ll mid;
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>w>>t;
	init();
	ll ans=0;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			b[i]=2*a[i];
		}
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)
		{
			c[i]=upper_bound(b+1,b+1+n,a[i])-b;
		}
		ll add=0,down=0,cj;
		for(int i=n;i>=1;i--)
		{
			for(int j=n;j>c[i]+1;j--)
			{
				if(c[j]<=c[i])
				down++;
				else add++;
			}
			if(c[i]==i)
				continue;
			cj=m-n+c[i]-1;
			if(cj>=0)
			{
				for(int i=cj;i<=down;i++)
				{
					if(add>=i-cj)
					{
						ans=ans+(zh(i,down)*zh(i-cj,add))%mod;ans=ans%mod;
						ans*=qpow(2,c[i]-1);ans=ans%mod;
					}
					else break;
				}
			}
			if(cj<0)
			{
				cj=-cj;
				for(int i=cj;i<=add;i++)
				{
					if(down>=i-cj)
					{
						ans=ans+(zh(i,add)*zh(i-cj,down))%mod;ans=ans%mod;
					}
					else break;
				}
			}
		}
		cout<<ans%mod<<"\n";
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/