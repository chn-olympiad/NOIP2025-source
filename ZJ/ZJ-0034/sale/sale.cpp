#include<iostream>
#include<algorithm>
using namespace std;
const int N=1e4+5,mod=998244353;
int a[N],C[N][N],pw[N];
void init()
{
	for(int i=pw[0]=1;i<N;++i)pw[i]=2*pw[i-1]%mod;
	for(int i=0;i<N;++i)for(int j=C[i][0]=1;j<=i;++j)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
}
void ATRI()
{
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;++i)cin>>a[i];
	sort(a+1,a+n+1,[=](int x,int y){return x>y;});
	int ans=0;
	for(int i=1;i<=n;++i)
	{
		int p=n+1,coe=0;
		for(int k=min(i-1,m-1);k>=1&&a[k]<2*a[i];--k)
		{
			while(p>i+1&&a[p-1]<a[k]-a[i])--p,coe=(coe+pw[n-p])%mod;
			ans=(ans+1ll*coe*C[i-2][m-2-(k-1)])%mod;
		}
	}
	for(int i=1;i<=n;++i)for(int j=min(i-1,m-1);j>=1;--j)
	{
		if(a[j]>=2*a[i])break;
		if(a[j]>a[i])ans=(ans+C[i-2][m-2-(j-1)])%mod;
	}
	cout<<(1ll*pw[n]-ans+mod)%mod<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();int c,t;cin>>c>>t;while(t--)ATRI();
	return 0;
}