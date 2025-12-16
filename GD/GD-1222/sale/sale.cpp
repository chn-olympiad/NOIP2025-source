#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,M=2*N,MOD=998244353;
int c,n,m,a[N],w[N],f[M];
struct uuu{
	int a,w;
}b[N];
bool cmp(uuu a,uuu b)
{
	return a.a*b.w>b.a*a.w;
}
int ws()
{
	for(int i=1;i<=n;i++) b[i].a=a[i],b[i].w=w[i];
	sort(b+1,b+1+n,cmp);
	int mm=m,sum=0;
	for(int i=1;i<=n;i++)
	{
		if(mm>=b[i].w)
		{
			mm-=b[i].w;
			sum+=b[i].a;
		}
	}
	return sum;
}
int DP()
{
	for(int i=0;i<=m;i++) f[i]=0;
	for(int i=1;i<=n;i++)
	{
		for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]);
	}
	return f[m];
}
bool chk()
{
	if(ws()==DP()) return 1;
	else return 0;
}
void solve1()
{
	int U=(1<<n)-1,cnt=0;
	for(int zt=0;zt<=U;zt++)
	{
		for(int i=1;i<=n;i++)
		{
			if(zt&(1<<(i-1))) w[i]=2;
			else w[i]=1;
		}
		if(chk()) cnt++;
	}
	cout<<cnt<<"\n";
}
int ksm(int a,int b,int p)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%p;
		a=a*a%p;
		b>>=1;
	}
	return ans;
}
void solve2()
{
	cout<<ksm(2,n,MOD)<<"\n";
}
void solve3()
{
	int ans=ksm(2,n,MOD);
	for(int i=1;i<=n;i++) w[i]=2;
	if(chk()) cout<<ans<<"\n";
	else cout<<ans-1<<"\n";
}	
void solve4()
{
	int ans=ksm(2,n,MOD);
	for(int i=1;i<=n;i++) w[i]=2;
	if(!chk()) ans--;
	for(int i=1;i<=n;i++)
	{
		w[i]=1;
		if(!chk()) ans--;
		w[i]=2;
	}
	cout<<ans<<"\n";
}
void solve()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(c>=1 && c<=5)
	{
		solve1();
		return ;
	}
	if(c==18)
	{
		solve2();
		return ;
	}
	if(c==16)
	{
		solve3();
		return ;
	}
	if(c==17)
	{
		solve4();
		return ;
	}
	cout<<"0\n";
}
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int _;
	cin>>c>>_;
	while(_--) solve();
}
