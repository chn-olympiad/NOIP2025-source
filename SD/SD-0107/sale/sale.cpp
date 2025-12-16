#include<cstdio>//1-5 20pts + 16,17,18 12pts + 7-9,14,15 20pts=52pts
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=5e3+5;
const int mod=998244353;
struct node
{
	int rnk,val,op;
	friend bool operator < (node x,node y)
	{
		return x.rnk!=y.rnk?x.rnk>y.rnk:x.val>y.val;
	}
}b[N];
int test_id,n,m,a[N];
ll dp[N<<1];
int read()
{
	int res,f=1;
	char ch;
	while((ch=getchar())<'0'||ch>'9')
	if(ch=='-')
	f=-1;
	res=ch^48;
	while((ch=getchar())>='0'&&ch<='9')
	res=(res<<1)+(res<<3)+(ch^48);
	return res*f;
}
void write(int x)
{
	if(x>9)
	write(x/10);
	putchar(x%10+48);
}
int qpow(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1)
		ans=1ll*ans*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return ans;
}
ll gbigg()
{
	int i,j;
	ll ans=0;
	for(i=0;i<=m;i++)
	dp[i]=0;
	for(i=1;i<=n;i++)
		for(j=m;j>=b[i].op;j--)
		dp[j]=max(dp[j],dp[j-b[i].op]+b[i].val);
	for(i=1;i<=m;i++)
	ans=max(ans,dp[i]);
	return ans;
}
void solve1()//brute force for 1-5
{
	int i,j,op,ans=0,mon;
	ll sum;
	n=read();m=read();
	for(i=1;i<=n;i++)
	a[i]=read()<<1;
	for(i=0;i<=(1<<n)-1;i++)
	{
		for(j=1;j<=n;j++)
		{
			op=(i>>(j-1))&1;
			b[j]=(node){a[j]/(op+1),a[j],op+1};
		}
		sort(b+1,b+n+1);
		mon=m;sum=0;
		for(j=1;j<=n;j++)
		if(mon>=b[j].op)
		{
			sum+=b[j].val;
			mon-=b[j].op;
		}
		if(sum==gbigg())
		ans++;
	//	printf("%lld %lld\n",sum,gbigg());
	}
	write(ans);putchar('\n');
}
void solve2()//sp for 16,18
{
	int i;
	n=read();m=read();
	for(i=1;i<=n;i++)
	a[i]=read();
	write(qpow(2,n));putchar('\n');
}
bool cmp(int x,int y)
{
	return x>y;
}
void solve3()//7-9,14,15 m=2
{
	int i,l,r,mid,ans;//w=1
	n=read();m=read();
	for(i=1;i<=n;i++)
	a[i]=read();
	sort(a+1,a+n+1,cmp);
	ans=qpow(2,n-1)+1;//any w=2
	for(i=2;i<=n;i++)
	{
		if(a[1]<2ll*a[i])
		{
			l=i+1;r=n;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if((ll)a[mid]+a[i]>=a[1])
				l=mid+1;
				else
				r=mid-1;
			}
			l--;
			ans=(ans+1ll*(qpow(2,l-i)-1)*qpow(2,n-l)%mod)%mod;
		}
		else
		{
			l=i+1;r=n;
			while(l<=r)
			{
				mid=(l+r)>>1;
				if((ll)a[mid]+a[i]>a[1])
				l=mid+1;
				else
				r=mid-1;
			}
			l--;
			ans=(ans+qpow(2,n-l))%mod;
		}
	}
	write(ans);putchar('\n');
}
void solve4()
{
	int i,ans;
	n=read();m=read();
	for(i=1;i<=n;i++)
	a[i]=read();
	sort(a+1,a+n+1,cmp);
	//only case:w_n=1,a_n>a_i/2
	ans=qpow(2,n)-(2ll*a[n]>a[n-1]&&a[n]!=a[n-1]);
	write(ans);putchar('\n');
}
void solve()
{
	if(test_id>=1&&test_id<=5)
	solve1();
	if(test_id==18||test_id==16)
	solve2();
	if((test_id>=7&&test_id<=9)||(test_id>=14&&test_id<=15))
	solve3();
	if(test_id==17)
	solve4();
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	test_id=read();T=read();
	while(T--)
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
似乎在时间的冲刷下，任何有关 OI 的记忆都被抹去，连带着回忆 
记得那年冬天，大雪悄然覆盖了北京，我们几个轮流打车去学校，地下机房没有信号，
那是我第一次接触乒乓球，也算是给现在我打乒乓球有所启蒙
可惜现在你们都已不再 OI，而我在赛场上的旅程也即将谢幕，再见，再见 
*/
