#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=5005,mod=998244353;
int a[N],f[N],C[N][N];
bool cmp(int x,int y){return x>y;}
int ksm(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod,b>>=1;
	}
	return res;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	C[0][0]=1;
	for(int i=1;i<N;i++)
	{
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	}
	int id,T;
	cin>>id>>T;
	while(T--)
	{
		int n,m,ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		sort(a+1,a+1+n,cmp);
		if(a[1]==a[n])
		{
			cout<<ksm(2,n)<<'\n';
			continue;
		}
		for(int i=1;i<=n;i++)//last 2
		{
			for(int j=i+1;j<=n;j++)//last 1
			{
				if(a[i]==a[j]) continue;
				if(2*a[j]<=a[i]) break;
				int g=0;
				for(int k=1;k<=j-i;k++)
				{
					int x,y=k,s=m-1-k,h=C[j-i-1][k-1];
					x=s-i+1,y+=2*i-s-2;
					if(m-1-k<0||x<0) break;
					if(2*i-s-2<0) continue;
					g=(g+C[i-1][x]*h)%mod; 
					//~ cout<<i<<" "<<j<<" "<<k<<" "<<x<<" "<<h<<'\n';
				}
				//~ cout<<'\n';
				if(g==0) continue;
				int l=j+1,r=n,p=n+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(a[mid]+a[j]<a[i]) r=mid-1,p=mid;
					else l=mid+1;
				}
				int t=n+1-p+1;
				t=ksm(2,t-1);
				ans=(ans+g*t%mod)%mod;
			}
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<'\n';
	}
	return 0;
}
