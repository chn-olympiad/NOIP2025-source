#include<bits/stdc++.h>
using namespace std;
long long x,t,n,m,a[5001],pw[5001],jc[5001],ans,K=998244353;
long long ksm(long long a,long long b)
{
	if(b==0) return 1;
	if(b==1) return a;
	long long ans=ksm(a,b/2);
	ans=ans*ans%K;
	if(b&1) ans=ans*a%K;
	return ans;
}
long long C(long long n,long long m)
{
	if(n<m) return 0;
	return jc[n]*ksm(jc[m]*jc[n-m]%K,K-2);
}
int main()
{
//	freopen("sale2.in","r",stdin);
//	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>x>>t;
	pw[0]=jc[0]=1;
	for(int c=1;c<=5000;c++)
	{
		pw[c]=pw[c-1]*2%K;
		jc[c]=jc[c-1]*c%K;
	}
	for(int c=1;c<=t;c++)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		if(a[1]==a[n])
		{
			cout<<pw[n]<<'\n';
			continue;
		}
		ans=pw[n];
		for(long long i=n;i>=1;i--)
		{
			int ll=lower_bound(a+1,a+n+1,a[i]/2+1)-a-1,l=ll;
			for(int j=ll+1;j<=i-1;j++)
			{
				if(a[j]==a[i]) break;
				while(a[j]+a[l]>=a[i])
				{
					l--;
				}
				if(l<0) l=0;
				for(int k=max(0ll,m-2*(n-i)-3);k<=min(m-(n-i)-3,i-j-1);k++)
				{
//					cout<<i<<' '<<j<<' '<<k<<' '<<l<<'\n';
					ans=(ans-C(i-j-1,k)*(l+1)+K)%K;
				}
			}
		}
		if(ans!=pw[n]) cout<<(ans-2+K)%K<<'\n';
	}
	return 0;
}
/*
0 1
5 8
2 2 3 3 4

32
0 1
5 5
2 2 3 3 4

23
*/
