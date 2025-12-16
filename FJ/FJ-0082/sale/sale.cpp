#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5555],jc[11111],ivjc[11111],cf2[11111],ans;
const long long mod=998244353;
long long ksm(long long a,long long b)
{
	long long res=1;
	while(b)
	{
		if(b&1)
		{
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
long long C(long long n,long long m)
{
	if(m>n)
	{
		return 0;
	}
	return jc[n]*ivjc[m]%mod*ivjc[n-m]%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	jc[0]=1;
	ivjc[0]=1;
	cf2[0]=1;
	for(long long i=1;i<=10100;i++)
	{
		jc[i]=jc[i-1]*i%mod;
		ivjc[i]=ksm(jc[i],mod-2);
		cf2[i]=cf2[i-1]*2%mod;
	}
	cin>>c>>t;
	for(int qwer=1;qwer<=t;qwer++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[i]*=2;
		}
		sort(a+1,a+n+1);
		ans=0;
		for(int i=n;i>=1;i--)
		{
			if(n-i>=m)
			{
				break;
			}
			int now=0;
			for(int j=i-1;j>=1;j--)
			{
				if(a[j]<=a[i]/2)
				{
					break;
				}
				long long c=C(n-j-1,m-(n-i)-2);
				while(a[now+1]+a[j]<a[i])
				{
					now++;
				}
				if(a[now]+a[j]<a[i])
				{
					ans+=cf2[now]*c%mod;
					ans%=mod;
				}
				
			}
			
		}
		cout<<(cf2[n]-ans+mod)%mod<<endl;
	}
}
