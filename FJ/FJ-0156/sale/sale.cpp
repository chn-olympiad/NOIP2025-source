#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double db;
ll read(){
	ll ans=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	return ans*f;
}
const ll Mod=998244353;
ll C,T;
ll n,m,ans;
void init(){
	ans=1;
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read(),T=read();
	while(T--)
	{
		init();
		n=read(),m=read();
		for(ll i=1;i<=n;i++)
		{
//			v[i]=read();
			ans=ans*2%Mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
