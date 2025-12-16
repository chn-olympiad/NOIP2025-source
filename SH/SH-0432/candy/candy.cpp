#include<bits/stdc++.h>
#define int long long
#define ll long long
#define db double
#define ls (z<<1)
#define rs (z<<1|1)
#define N4 (N<<2)
#define M4 (M<<2)
#define I (i&1)
#define II (i&1^1)
#define il inline
using namespace std;
const int N=1e5,inf=1e18;
int q_m(int x,int y)
{
	int ret=1;
	while(y)
	{
		if(y&1) ret*=x;
		x*=x;
		y>>=1;
	}
	return ret;
}
int n,m,ans=0;
int a[N+10],minn=inf;
int suma[N+10];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1,u1,u2;i<=n;i++)
	{
		scanf("%lld %lld",&u1,&u2);
		a[i]=u1;
		minn=min(minn,u1+u2);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++) 
	{
		suma[i]=suma[i-1]+a[i];
	}
	for(int i=0;i<=n;i++)
	{
		if(suma[i]>m) break;
		ans=max(ans,i+(m-suma[i])/minn*2);
	}
	cout<<ans<<endl;
	return 0;
}
// !noip@Nov29,2025:dream
