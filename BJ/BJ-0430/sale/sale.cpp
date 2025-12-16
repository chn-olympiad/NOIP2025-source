#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1005,mod=998244353;
int t,n,m,a[MAXN],c[MAXN][MAXN],ans,now,cnt,pw[MAXN];
int calc(int x,int m,int A_)
{
	m-=A_;
	int sum=0,A=0,B=0,C=0,D=0,E=0,r1=0,r2=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i]*2<=x) r1=i,r2=i;
		else if(a[i]<x) r2=i;
		else if(a[i]>x) A++;
	}
	if(m<A) return 0;
	D=r2-r1;
	sum=(c[A+D][m-A]-c[A][m-A]+mod)%mod;
	// cout<<x<<' '<<m<<endl;
	// cout<<r1<<' '<<r2<<' '<<A<<' '<<sum<<' '<<D<<' '<<c[A+D][m-A]<<' '<<c[A][m-A]<<endl;
	for(int i=1;i<=r1;i++)
	{
		B=i-1,C=r1-i;
		while(r2>r1&&a[r2]+a[i]>=x) E++,D--,r2--;
		sum=(sum+pw[B]*(c[A+D+E][m-A]-c[A+E][m-A]+mod))%mod;
		// cout<<i<<' '<<A<<' '<<B<<' '<<C<<" "<<D<<' '<<E<<' '<<sum<<endl;
	}
	return sum;
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	sort(a+1,a+n+1);
	ans=0;
	for(int i=1;i<=n;i+=cnt)
	{
		now=m-1,cnt=0;
		for(int j=i;j<=n&&a[j]==a[i];j++) cnt++;
		for(int j=i;j<=n&&a[j]==a[i];j++)
		{
			for(int k=now;k<=m;k+=2)
				ans=(ans+calc(a[i],k,cnt-(j-i+1))*c[cnt][j-i+1])%mod;
			// cout<<a[i]<<' '<<cnt<<' '<<now<<' '<<ans<<endl<<endl;
			now-=2;
		}
		// if(cnt>1) cout<<"!";
	}
	cout<<(pw[n]-ans+mod)%mod<<endl;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>t>>t;
	c[0][0]=1,pw[0]=1;
	for(int i=1;i<=1000;i++)
	{
		c[i][0]=1,pw[i]=pw[i-1]*2%mod;
		for(int j=1;j<=i;j++)
			c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
	}
	while(t--) solve();
	return 0;
}