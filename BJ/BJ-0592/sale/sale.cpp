#include<algorithm>
#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
#define cin lyc
#define cout lmy
ifstream cin("sale.in");
ofstream cout("sale.out");
constexpr int MOD=998244353;
int ccccc,t,n,m,a[5005];
long long c[5005][5005];
#define c(x,y) ((x>=0 && y>=0)?c[x][y]:0)
inline long long fastpow(long long base,long long up=MOD-2,int mod=MOD)
{
	long long ans=1;
	while(up)
	{
		if(up&1)	(ans*=base)%=mod;
		(base*=base)%=mod;
		up>>=1;
	}
	return ans;
}
int count(int l,int r=2e9)
{
	return upper_bound(a+1,a+n+1,r)-lower_bound(a+1,a+n+1,l);
}
void mian()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++)	cin>>a[i];
	sort(a+1,a+n+1);
	long long ans=fastpow(2,n);
	for(int x=n;x>=1;x--)
	{
		int a=::a[x];
		int ca=count(a),c2a=count(2*a);
		//cout<<a<<": "<<ca<<"-"<<c2a<<endl;
		for(int i=0;i<=(m-2)/2 && i<=c2a;i++)
			//cout<<a<<" choose "<<i<<": "<<((c(c2a,i)*(ca-c2a)%MOD)*c(ca-c2a-1,m-2-2*i-c2a)%MOD)*fastpow(2,count(1,a))%MOD<<endl,
			(ans-=((c(c2a,i)*(ca-1-c2a)%MOD)*c(ca-1-c2a-1,m-2-2*i-c2a)%MOD)*fastpow(2,count(1,a-1))%MOD)%=MOD;
		for(int y=x-1;y>=1;y--)
		{
			int b=::a[y];
			int cab=count(a+b+1),c2b=count(2*b);
			if(cab<=c2b)	continue;
			for(int i=0;i<=(m-2)/2 && i<=c2a;i++)
				//cout<<a<<","<<b<<": "<<cab<<"-"<<c2b<<": "<<(((c(c2a,i)*(cab-c2b)%MOD)*c(ca-c2a-1,m-2-2*i-c2a)%MOD)*fastpow(2,count(1,b))%MOD)<<endl,
				(ans-=(((c(c2a,i)*(cab-c2b)%MOD)*c(ca-c2a-1,m-2-2*i-c2a)%MOD)*fastpow(2,count(1,b))%MOD))%=MOD;
		}
	}
	cout<<ans<<endl;
}
int main()
{
	for(int i=0;i<=5000;i++)
	{
		c[i][0]=1;
		for(int j=1;j<=i;j++)
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%MOD;
	}
	cin>>ccccc>>t;
	while(t--)	mian();
}