#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll read()
{
	ll sum=0,l=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')l=-1;c=getchar();}
	while(isdigit(c)){sum=(sum<<1)+(sum<<3)+(c^48);c=getchar();}
	return sum*l;
}
const ll n=5e3,mod=998244353;
ll C[5010][5010],qp[5010],c[5010];
void upd(ll &x,ll y)
{
	x-=y;
	if(x<0)x+=mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	qp[0]=1;
	for(ll i=0;i<=n;i++)
	{
		qp[i+1]=qp[i]*2%mod;
		C[i][0]=1;
		for(ll j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	ll id=read(),t=read();
	while(t--)
	{
		ll a=read(),b=read();
		for(ll i=1;i<=a;i++)c[i]=-read();
		sort(c+1,c+1+a);
		for(ll i=1;i<=a;i++)c[i]=-c[i];
		ll ans=qp[a];
		for(ll i=1;i<=a;i++)
		{
			if(i>=b)break;
			ll r=i;
			for(ll j=i+1;j<=a;j++)
			{
				if(c[j]*2<=c[i])break;
				r=j;
			}
			ll now=a;
			for(ll j=i+1;j<=r;j++)
			{
				if(c[i]==c[j])continue;
				while(r<now&&c[j]+c[now]<c[i])now--;
				ll nd=b-2-(i-1)*2;
				if(nd>j-i-1)continue;
				ll al=j-2,lr=j-i-1-nd;
				if(al>=lr)upd(ans,C[al][lr]*qp[a-now]%mod);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
