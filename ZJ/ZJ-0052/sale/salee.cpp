#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
inline int add(int x,int y)
{
	return x+y>=mod?x+y-mod:x+y;
}
inline void Add(int &x,int y)
{
	x=x+y>=mod?x+y-mod:x+y;
}
int _,t,n,m;
long long a[5005];
int C[5005][5005],pw[5005],ans;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("sale2.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>_>>t;
	for(int i=0;i<=5000;i++)
	{
		if(i==0) pw[i]=1;
		else pw[i]=add(pw[i-1],pw[i-1]);
		C[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			C[i][j]=add(C[i-1][j],C[i-1][j-1]);
		}
	}
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			a[i]*=2;
		}
		ans=pw[n];
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		for(int i=1;i<=n;i++)
		{
			cerr<<a[i]<<" ";
		}
		cerr<<"\n";
		for(int i=1;i<=n&&i<=m;i++)
		{
			int w=a[i]/2,j=i+1;
			while(j<=n&&a[j]>w) j++;
			for(int p=i+1;p<j;p++)
			{
				if(a[p]>=a[i]) continue ;
				int d=j;
				while(d<=n&&a[p]+a[d]>=a[i]) d++;
				int ww=1;
				for(int k=i-1;k<=2*(i-1)&&k<m-1;k++)
				{
					ww=1ll*ww*C[i-1][k-(i-1)]%mod*C[p-i-1][m-2-k]%mod;
				}
				Add(ans,mod-1ll*ww*pw[n-d+1]%mod);
				cerr<<ans<<"\n";
			}
		}
		cout<<ans<<"\n";
	}
}