#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<vector>
#define pb push_back
#define pii pair<int,int>
#define mp make_pair
#define fr first
#define se second
#define LL long long
//#define int long long
const int mod=998244353;
const int maxn=10005;
using namespace std;
int read()
{
	int l=0,k=1;
	char ch=getchar();
	while (ch<'0'||ch>'9')
	{
		if (ch=='-') k=-1;
		ch=getchar();
	}
	while (ch>='0'&&ch<='9')
	{
		l=l*10-'0'+ch;
		ch=getchar();
	}
	return l*k;
}
void write(int x)
{
	if (x<0)
	{
		putchar('-');
		x=-x;
	}
	if (x>9) write(x/10);
	putchar(x%10+'0');
}
LL qm(LL x,int p=mod-2)
{
	LL ans=1;
	while (p)
	{
		if (p&1) ans=ans*x%mod;
		x=x*x%mod;p>>=1;
	}
	return ans;
}
int n,m;
int a[maxn];
bool cmp(int a,int b) {return a>b;}
LL sum[maxn],jc[maxn],rev[maxn];
void init()
{
	jc[0]=1;for (int i=1;i<=n;i++) jc[i]=jc[i-1]*i%mod;
	rev[n]=qm(jc[n]);for (int i=n;i;i--) rev[i-1]=rev[i]*i%mod;
	sum[n+1]=1;for (int i=n;i;i--) sum[i]=(sum[i+1]+qm(2,n-i))%mod;
}
LL C(int n,int m) {return n>=m&&m>=0?jc[n]*rev[n-m]%mod*rev[m]%mod:0;}
void mian()
{
	n=read();m=read();
	for (int i=1;i<=n;i++) a[i]=read();
	sort(a+1,a+n+1,cmp);
//	for (int i=1;i<=n;i++) cout<<a[i]<<" ";cout<<endl;
	LL ans=qm(2,n);
	if (m==1)
	{
		write(ans);putchar('\n');
		return;
	}
	init();m-=2;
	int len=0,ed=n;
	for (int x=2;x<=n;x++)
	{
		while (a[len+1]>=a[x]*2) len++;
//		cout<<x<<":"<<len<<endl;
		int y=x+1;
		for (int z=len+1;z<x;z++)
		{
			if (a[z]==a[x]) break;
			while (y<=n&&a[z]-a[x]<=a[y]) y++;
//			cout<<x<<" "<<y<<" "<<z<<":"<<C(x-2,m-(z-1))<<" "<<len+x-z-1<<" "<<m-(z-1)<<endl;
			//等于也不行，还是最优
			ans-=C(x-2,m-(z-1))*sum[y]%mod;
		}
	}
	ans=(ans%mod+mod)%mod;
	//49 33 25 24 24
	write(ans);putchar('\n');
}
/*
中间的不必大于 y，因为他们填了 2 就没法贡献了
你前面的填 2 还是 1 是都可以的
因为你只要在 z 的前面就行，没必要非得在 x 的前面
 
*/
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=read();int T=read();
	while (T--) mian();
	return 0;
}
/*
0 1
5 5
49 33 25 24 24


2 2 2 1 1
1 4 5
2 2 1 2 1
3 1 5
2 1 2 2 1
2 1 5
1 2 2 2 1
1 5 2
1 2 1 1 1
1 3 4 5
1 1 2 1 1
1 2 4 5



2 2 1 1 2
3 1 4
2 1 2 1 2
2 1 4
1 2 2 1 2
1 4 2
*/
