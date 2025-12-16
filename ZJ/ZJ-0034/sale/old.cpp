#include<iostream>
#include<algorithm>
using namespace std;
const int N=5e3+5,mod=998244353;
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
	for(int i=1;i<=n;++i)for(int j=i+1;j<=n;++j)
	{
		for(int k=1;k<i;++k)if(a[k]>a[i]+a[j]&&a[k]<2*a[i])
			if(m-2-(k-1)>=0)ans=(ans+1ll*C[i-2][m-2-(k-1)]*pw[n-j])%mod;
	}
	for(int i=1;i<=n;++i)for(int j=1;j<i;++j)if(a[j]<2*a[i]&&a[j]>a[i])
		if(m-2-(j-1)>=0)ans=(ans+C[i-2][m-2-(j-1)]);
	cout<<(pw[n]-ans+mod)%mod<<"\n";
}
int main()
{
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	// freopen("in","r",stdin);
	init();int c,t;cin>>c>>t;while(t--)ATRI();
	return 0;
}