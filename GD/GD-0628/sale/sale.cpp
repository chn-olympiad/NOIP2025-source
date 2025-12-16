#include<bits/stdc++.h>
using namespace std;
const int N=5005,mod=998244353;
int c,t;
int a[N],p[N][4];
int qpow(int a,int b)
{
	a%=mod;
	int res=1;
	while(b)
	{
		if(b&1) res=(long long)res*a%mod;
		a=(long long)a*a%mod;
		b>>=1;
	}
	return res;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		int n,m,sum=0;
		cin>>n>>m;
		vector<int> aa[n+1],bb[n+1]; 
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+1+n);
		for(int i=1;i<=n;i++)
		{
			p[i][1]=lower_bound(a+1,a+1+n,a[i]/2.0)-a;
			p[i][2]=lower_bound(a+1,a+1+n,a[i])-a-1;
			p[i][3]=lower_bound(a+1,a+1+n,a[i]*2)-a; 
		}
		for(int i=2;i<n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				for(int k=i-1;k<=i;k++)
				{
					if(2*(n+1-p[i][3])+p[i][3]-p[i][2]<m-2) continue;
					if(a[k]+a[i]>a[j]) continue;
					sum+=2;
				}
			}
		}
		cout<<(qpow(2,n)-sum+mod)%mod;
	}	
}
