#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using PII=pair<int,int>;
using VI=vector<int>;
#define PB emplace_back
#define PPB pop_back
#define fi first
#define se second
#define MP make_pair
#define ALL(x) x.begin(),x.end()
#define endl '\n'

const int N=5005,MOD=998'244'353;
int n,m,a[N];

int C[N][N],SC[N][N],p2[N];

inline int sm(int x,int y){return x+y-(x+y>=MOD?MOD:0);}
int sc(int x,int l,int r){return x>=0&&l<=x&&r>=0?sm(SC[x][r>x?x-((r^x)&1):r],l>1?MOD-SC[x][l-2]:0):0;}


int main()
{
#ifndef LOCAL
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
#endif
	ios::sync_with_stdio(0),cin.tie(0);

	for(int i=0;i<N;i++)
	{
		C[i][0]=1;
		for(int j=1;j<=i;j++)C[i][j]=sm(C[i-1][j],C[i-1][j-1]);
	}
	for(int i=0;i<N;i++)
		for(int j=0;j<=i;j++)SC[i][j]=sm(C[i][j],j>=2?SC[i][j-2]:0);
	p2[0]=1; for(int i=1;i<N;i++)p2[i]=sm(p2[i-1],p2[i-1]);

	int SUB,_;cin>>SUB>>_;while(_--)
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)cin>>a[i];
	if(SUB==16||SUB==18){cout<<p2[n]<<endl;continue;}
	sort(a+1,a+n+1,greater<>());
	a[n+1]=0;
	int ans=0;
	for(int i=1,x=0;i<=n;i++)
	{
		while(a[x+1]>=2*a[i])x++;
		if(m==2&&x)break;
		for(int j=(m==2*n-2?n+1:i+1),p=x;j<=n+1;j++)
		{
			while(a[p+1]>a[i]+a[j])p++;
			int z=p-x,y=i-1-p;
			// cerr<<i<<" "<<j<<" "<<x<<" "<<y<<" "<<z<<" "<<sc(x+z,m-x-y-z,m-x-z)<<" "<<sc(x,m-x-y-z,m-x-z)<<endl;
			// ans=(ans+1ll*p2[max(0,n-j)]*sc(x+y,m-x-y-z,m-x-z),MOD-sc(x,m-x-y-z,m-x-z)))%MOD;
			for(int k=1;k<=z;k++)
				ans=(ans+1ll*p2[max(0,n-j)]*C[z][k]%MOD*sc(x+y,m-x-z-k,m-x-z+k-2))%MOD;
			// cerr<<i<<" "<<j<<" "<<x<<" "<<y<<" "<<z<<" "<<ans<<endl;
		}
	}
	cout<<sm(p2[n],MOD-ans)<<endl;
	// for(int i=0;i<1<<n;i++)
	// {
	// 	PII f[6];
	// 	for(int j=1;j<=n;j++)f[j]={a[j],1+((i>>j-1)&1)};
	// 	string str;
	// 	for(int j=1;j<=n;j++)str+=f[j].se+'0';
	// 	ll grd=0,dp[10]={};
	// 	sort(f+1,f+n+1,[&](PII x,PII y){int s=x.fi*y.se,t=y.fi*x.se;return s!=t?s>t:x.se>y.se;});
	// 	for(int j=1,rem=m;j<=n;j++)
	// 	{
	// 		// cout<<f[j].fi<<" "<<f[j].se<<endl;
	// 		if(rem>=f[j].se)grd+=f[j].fi,rem-=f[j].se;
	// 		for(int k=m;k>=f[j].se;k--)dp[k]=max(dp[k],dp[k-f[j].se]+f[j].fi);
	// 	}
	// 	if(grd!=dp[m])cout<<str<<" "<<grd<<" "<<dp[m]<<endl;
	// }
}

	return 0;
}