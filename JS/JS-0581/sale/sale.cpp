#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mod 998244353
int cc,t,n,m,a[5001],c[5001][5001],yu[5001][5001],ans,pw[5001];
bool cmp(int a,int b){return a>b;}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cc>>t;
	for(int i=0;i<=5000;i++)
	{
		c[i][0]=c[i][i]=1;
		for(int j=1;j<i;j++) c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	pw[1]=1;
	for(int i=2;i<=5000;i++) pw[i]=pw[i-1]*2%mod;
	while(t--)
	{
		cin>>n>>m;ans=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n&&a[1]!=a[n];i++)
			for(int j=i+1;j<=n;j++)
				if(a[i]<a[j]*2)
				{
					int sum=0,cnt=0;
					for(int k=max(0ll,m-j);k<i;k++,cnt++)
						if(m-2-i+1-k<0) break;
						else
						{
							sum+=c[i-1][k]*c[j-i-1][m-2-i+1-k];
							if(cnt>=10) sum%=mod,cnt=0;
						}
					sum%=mod;
					int l=j+1,r=n,s=n+1;
					while(l<=r)
					{
						int mid=l+r>>1;
						if(a[mid]+a[j]>=a[i]) l=mid+1;
						else r=mid-1,s=mid;
					}
					//cout<<i<<" "<<j<<" "<<sum<<"\n";
					ans=(ans+sum*(pw[n-s+1+(a[i]!=a[j])]))%mod;
				}
		int nans=1;
		for(int i=1;i<=n;i++) nans=nans*2%mod;
		cout<<((nans-ans)%mod+mod)%mod<<"\n";
	}
	return 0;
}
/*
0 1
4 4
8 6 5 4
*/
