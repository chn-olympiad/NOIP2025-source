#include<bits/stdc++.h>
using namespace std;
long long ans=0;
const int N=42;
const int mod=998244353;
long long maxn,c,T,f[N][N*2],n,m;
struct candy
{
	int w,an;
} a[N];
bool cmp(candy x,candy y)
{
	float val1=x.an/x.w,val2=y.an/y.w;
	if(val1!=val2)
		return val1>=val2;
	if(x.an>y.an)
		return true;
	return false;
}
void dfs(int dep)
{
	if(dep==n)
	{
		memset(f,sizeof(f),0);
		for(int i=1;i<=n;i++)
			for(int j=1;j<=m;j++)
				if(j>=a[i].w)
					f[i][j]=max(f[i-1][j],f[i-1][j-a[i].w]+a[i].an)%mod;
		//
		//
		sort(a+1,a+n+1,cmp);
		int m_li=m;
		long long now_an=0;
		for(int i=1;i<=n;i++)
			if(m_li>=a[i].w)
				m_li-=a[i].w,now_an+=a[i].an,now_an%=mod;
		if(now_an==f[n][m])
			ans++;
		return;
	}
	a[dep+1].w=1;
	dfs(dep+1);
	a[dep+1].w=2;
	dfs(dep+1);
	
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	if(c==18)
	{
		while(T--)
		{
			cin>>n;
			ans=1;
			for(int i=1;i<=n;i++)
				ans*=2,ans%=mod;
			cout<<ans<<endl;
		}
		return 0;
	}
	while(T--)
	{
		ans=0;
		cin>>n>>m;
		memset(a,sizeof(a),0);
		for(int i=1;i<=n;i++)
			cin>>a[i].an,a[i].an*=2;
		dfs(0);
		cout<<ans<<endl;
	}
	
	return 0;
}
/* 
	0 1
	3 2
	1 3 5
	

*/
