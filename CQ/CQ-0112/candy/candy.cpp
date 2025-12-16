#include<bits/stdc++.h>
#define ll long long
#define inf 1e9
#define F(i,a,b) for(ll i=(a);i<=(b);i++)
#define ff(i,a,b) for(ll i=(a);i>=(b);i--)
#define sd std::
#define pii sd pair<ll,ll>
#define X first
#define Y second
#define dbg(x) sd cout<<#x<<":"<<x<<" "
#define dg(x) sd cout<<#x<<":"<<x<<"\n"
ll read(){ll w=1,c=0;char ch=getchar();for(;ch>'9'||ch<'0';ch=getchar()) if(ch=='-') w=-1;for(;ch>='0'&&ch<='9';ch=getchar()) c=(c<<3)+(c<<1)+ch-48;return w*c;}
void printt(ll x){if(x>9) printt(x/10);putchar(x%10+48);}
void print(ll x){if(x<0) x=-x,putchar('-');printt(x);}
void printk(ll x){print(x);putchar(' ');}
void put(ll x){print(x);puts("");}
const ll N=2e5+10;
ll n,m;
ll a[N],b[N];
void solve()
{
	n=read(),m=read();
	ll mi=-1;
	F(i,1,n)
	{
		a[i]=read(),b[i]=read();
		if(mi==-1||a[i]+b[i]<mi) mi=a[i]+b[i];
	}
	sd sort(a+1,a+1+n);
	ll sum=0,ans=0;
	F(i,0,n)//枚举一个 a 的前缀代表要买
	{
		if(i!=0) sum+=a[i];
		if(sum>m) break;
		ans=sd max(ans,i+((m-sum)/mi)*2);
	}
	put(ans);
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T=1;
//	T=read();
	while(T--) solve();
	return 0;
}
/*
首先发现不可能有两种糖果都购买了超过一个。
否则将 x+y 较大的替换成 x+y 较小的一定更优
肯定是 x+y 最小的一个买最多
考虑枚举其选了 2k 个。
然后对于剩下的代价，肯定是选择购买 x 最大的这么多个。
考虑对 x 从小到大排序，记录一个前缀和
发现这样需要枚举很多。
干脆考虑枚举 x 的一个前缀代表要选择 x 的这些个，然后看能买多少组 $2(x+y)$。
*/
