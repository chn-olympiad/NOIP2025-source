#include<bits/stdc++.h>
#define ll long long
#define inf 1e10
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
const ll N=3010;
ll n,a[N],q;
ll f[N][2];
ll hd=1,tl=0,d[N];
ll ans[N][N];
ll s[N][N<<2];//每个数开一棵线段树维护区间最大值
#define ls k<<1
#define rs k<<1|1
void built(ll i,ll k,ll l,ll r)
{
	if(l==r)
	{
		s[i][k]=ans[i][l];
		return;
	}
	ll mid=l+r>>1;
	built(i,ls,l,mid);
	built(i,rs,mid+1,r);
	s[i][k]=sd max(s[i][ls],s[i][rs]);
}
ll ask(ll i,ll k,ll l,ll r,ll x,ll y)
{
	if(x<=l&&y>=r) return s[i][k];
	ll mid=l+r>>1,res=-inf;
	if(x<=mid) res=sd max(res,ask(i,ls,l,mid,x,y));
	if(y>mid) res=sd max(res,ask(i,rs,mid+1,r,x,y));
	return res;
}
void solve()
{
	n=read();
	F(i,1,n) a[i]=read();
	q=read();
	F(k,1,n)//枚举区间长度 
	{
		F(i,1,n) f[i][k&1]=a[i]+f[i+1][!(k&1)];
//		dg(k);
//		F(i,1,n) printk(f[i][k&1]);
//		puts("");
		hd=1,tl=0;
		F(i,1,n)//枚举哪个点
		{
			//现在要求 f[i-k+1][k-1]~f[i][k-1] 最大值 
			if(i<=n-k+1)
			{
				while(hd<=tl&&f[d[tl]][k&1]<f[i][k&1]) tl--;
				d[++tl]=i;
			}
			while(hd<=tl&&d[hd]<i-k+1) hd++;
			ans[i][k]=f[d[hd]][k&1];
//			dbg(hd),dg(tl);
//			F(i,hd,tl) printk(d[i]);
//			puts("");
		}
//		F(i,1,n) printk(ans[i][k]);
//		puts("");
	}
	F(i,1,n) built(i,1,1,n);
	while(q--)
	{
		ll l=read(),r=read();
		unsigned long long val=0;
		F(i,1,n)
		{
			val^=(unsigned long long)i*ask(i,1,1,n,l,r);
//			printk(ask(i,1,1,n,l,r));
		}
		sd cout<<val<<"\n";
	}
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ll T=1;
//	T=read();
	while(T--) solve();
	return 0;
}
/*

再见了。

2022-2025。 

*/

