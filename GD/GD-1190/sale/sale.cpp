#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,mod=998244353,d[2005];
long long C[1001][1001],ans;
struct N
{
	double x;
	int y,z;
}a[2005];
struct M
{
	int x,y,z;
}b[2005];
bool cmp(N xf,N yf)
{
	if(xf.x==yf.x&&d[xf.y]==d[yf.y]) return xf.y<yf.y;
	if(xf.x==yf.x) return d[xf.y]<d[yf.y];
	return xf.x<yf.x;
}
long long qpow(long long x,int y)
{
	long long s=1;
	while(y>0)
	{
		if(y&1) s=(s*x)%mod;
		y/=2;
		x=(x*x)%mod;
	}
	return s;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	for(int i=0;i<=1000;i++) C[i][0]=C[i][i]=1;
	for(int i=1;i<=1000;i++)
	for(int j=1;j<i;j++)
	C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>d[i];
		sort(d+1,d+n+1);
		for(int i=1;i<=n;i++) a[i].x=d[i],a[i+n].x=d[i]/2.0,a[i].y=a[i+n].y=i,a[i+n].z=1;
		n*=2;
		sort(a+1,a+n+1,cmp);
		int yy=0;
		for(int i=1;i<=n;i++)
		{
			if(a[i].z==0)
			{
				yy++;
				continue;
			}
			b[i].z=yy;
			for(int j=i+1;j<=n;j++)
			{
				if(a[j].z==1) b[i].x++;
				else if(a[j].x<2*a[i].x) b[i].y++;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i].z==0||b[i].y==0) continue;
			m--;
			long long xx;
//			cout<<"    "<<i<<'\n';
			for(int j=b[i].x;j<=min(m-1,2*b[i].x);j++)
			{
				if(m-j>b[i].y) continue;
				xx=(1ll*C[b[i].x][j-b[i].x]*C[b[i].y][m-j])%mod;
//				cout<<"! "<<j<<" "<<xx<<'\n';
			}
			m++;
			for(int j=b[i].x;j<=min(m-1,2*b[i].x);j++)
			{
				if(m-j>b[i].y) continue;
				xx=(xx+1ll*C[b[i].x][j-b[i].x]*C[b[i].y][m-j])%mod;
//				cout<<"> "<<j<<" "<<xx<<'\n';
			}
			ans=(ans+xx*qpow(2,b[i].z)%mod)%mod;
//			cout<<"? "<<ans<<'\n';
		}
		cout<<((qpow(2,n/2)-ans)%mod+mod)%mod<<'\n';
	}
	return 0;
}
