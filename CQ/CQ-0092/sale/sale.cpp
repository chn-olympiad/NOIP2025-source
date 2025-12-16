#include<bits/stdc++.h>
#define int long long
#define File(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
using namespace std;
constexpr int mod=998244353;
int c,t,n,m,a[5005],fac[5005];
inline int qpow(int x,int y)
{
	int num=1;
	while(y)
	{
		if(y&1) num=num*x%mod;
		x=x*x%mod;
		y>>=1;
	}
//	cerr<<' '<<num<<'\n';
	return num;
}
inline int C(int i,int j)
{
//	cerr<<fac[i]<<' '<<qpow(fac[j],mod-2)<<' '<<qpow(fac[i-j],mod-2)<<' '<<i<<' '<<j<<'\n';
	return fac[i]*qpow(fac[j],mod-2)%mod*qpow(fac[i-j],mod-2)%mod;
}
signed main()
{
	File("sale");
	ios::sync_with_stdio(false);
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	fac[0]=1;
	for(int i=1;i<=5002;i++)
		fac[i]=fac[i-1]*i%mod;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		a[0]=100000000000000;
		a[n+1]=0;
		sort(a+1,a+n+1,greater<>());
		int l1=0,l2=0,l3=0,ans1=0,ans=qpow(2,n); 
		for(int i=1;i<n;i++)
		{
			while(a[i]*2<=a[l1+1])
				l1++;
			l2=l1;
			l3=l2;
			for(int j=i+1;j<=n+1;j++)
			{
				while(a[i]+a[j]<=a[l2+1])
					l2++;
				while(l3+1<i&&a[j]*2<=a[l3+1])
					l3++;
				int m2=m-2-l1;
				if(m2<0)continue;
				ans1=(qpow(2,l2-l1)-1)*C(l3-l2+l1,m2);
				ans=(ans-ans1*qpow(2,max(0ll,n-j)%mod)+mod)%mod;
			}
//			ans=(ans-ans1%mod+mod)%mod;	
		}
//		cerr<<ans
//		for(int i=1;i<=n;i++)
//		{
//			while(a[i]*2<a[l1+1])
//				l1++;
//			
//		}
		cerr<<ans<<'\n';
	}
	return 0;
}
/*

显然要没买到最大价值一定是中间因为钱不够跳过了一些糖
即有一个1的糖，然后后面一些2的糖，然后是1的糖或者没有 
卖了那个1的糖后剩下1元，只能跳过那一段2的糖 

一些思考

思路应该对了 9:25  

崩了，细节一直调不对 12:50 

AFO了/ll 

Luogu UID:807139 
 
*/
