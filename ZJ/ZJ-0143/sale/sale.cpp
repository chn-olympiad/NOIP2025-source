#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int a[N];
int fac[N<<2],inv[N<<2];
int fpow(int a,int b)
{
	int tmp=1;
	while(b)
	{
		if(b&1)(tmp*=a)%=mod;
		(a*=a)%=mod;
		b>>=1;
	}
	return tmp;
}
int C(int n,int m)
{
	if(n<m||n<0||m<0)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
}
int w[N];
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	fac[0]=1;
	for(int i=1;i<=10000;i++)
		fac[i]=fac[i-1]*i%mod;
	inv[10000]=fpow(fac[10000],mod-2);
	for(int i=9999;i>=0;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
	//	for(int i=1;i<=n;i++)
	//		cout<<a[i]<<" ";
	//	cout<<"\n";
//		int ans=0;
//		for(int i=1;i<=n;i++)
//		{
//			int cnt1=0,cnt2=0,cnt3=0;
//			for(int j=1;j<i;j++)
//				if(a[j]>=a[i]*2)
//					cnt1++;
//				else
//					if(a[j]>a[i])
//						cnt2++;
//					else
//						if(a[j]==a[i])
//							cnt3++;
//		//	cout<<i<<":"<<cnt1<<" "<<cnt2<<"\n";
//			int res=0;
//			for(int j=0;j<cnt2;j++)
//				ans+=C(cnt1+j,m-2-cnt3-(cnt1+j))*C(cnt2,cnt2-j);
//				
//			for(int k=i+1;k<=n;k++)
//			{
//				for(int j=cnt1+1;j<=cnt1+cnt2;j++)
//				{
//					if(a[j]<a[i]+a[k])break;
//					for(int l=1;l<=j-cnt1;l++)
//						ans+=C(j-l,m-2-cnt3-(j-l))*C(cnt2,l)*fpow(2,n-k);
//				}
//			}
//			//ans+=C(x,y)*cnt*(n-i+1);
//		//	cout<<ans<<"\n";
//		}
		cout<<fpow(2,n)<<"\n";
	}
    return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/

