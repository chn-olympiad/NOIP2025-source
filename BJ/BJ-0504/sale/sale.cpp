#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5005,Mod=998244353;
int a[N];
ll mul[N],inv[N];
ll Bitpow(ll x,int y)
{
	ll ans=1;
	while(y)
	{
		if(y&1)
		{
			ans*=x;
			ans%=Mod;
		}
		x*=x;
		x%=Mod;
		y>>=1;
	}
	return ans;
}
bool cmp(int x,int y)
{
	return x>y;
}
ll C(int x,int y)
{
	if(x>y)
		return 0;
	if(x==0)
		return 1;
	return mul[y]*inv[x]%Mod*inv[y-x]%Mod;
}
ll solve1(int len1,int len2,int m)
{
	ll ans=0;
	for(int i=0;i<=len2;i++)
	{
		ans+=C(m-i-len1,len1)*C(i,len2)%Mod;
		ans%=Mod;
	}
	//cout<<"solve:"<<len1<<' '<<len2<<' '<<m<<' '<<ans<<'\n';
	return ans;
}
ll solve2(int len1,int len2,int m)
{
	ll ans=0;
	for(int i=0;i<=len2;i++)
	{
		ans+=C(m-i-len1,len1)*C(i,len2)%Mod;
		ans%=Mod;
	}
	//cout<<"solve:"<<len1<<' '<<len2<<' '<<m<<' '<<ans<<'\n';
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t,n,m;
	ll ans;
	cin>>c>>t;
	mul[0]=inv[0]=1;
	for(int i=1;i<=N-5;i++)
	{
		mul[i]=mul[i-1]*(ll)i%Mod;
		inv[i]=Bitpow(mul[i],Mod-2);
	}
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1);
		if(c==18)
			cout<<Bitpow(2,n)<<'\n';
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<i;j++)
			{
				int len1=n-i,len2=i-j-1,len3,len4;
				if(a[i]<2*a[j])
				{
					//cout<<"1:";
					ans+=solve1(len1,len2,m-1);
					ans%=Mod;
				}
				//cout<<"2:";
				len3=upper_bound(a+1,a+j+1,a[i]-a[j])-(a+1);
				ans+=solve2(len1,len2,m-2)*(len3)%Mod;
				ans%=Mod;
			}
		}
		cout<<((Bitpow(2,n)-ans)%Mod+Mod)%Mod<<'\n';
	}
	return 0;
}