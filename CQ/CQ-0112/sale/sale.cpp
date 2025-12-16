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
const ll N=5010,P=998244353;
ll n,m,a[N],po[N],po1[N];
sd map<ll,ll> mp;
pii d[N];
ll s[N];
void subm2()
{
	mp.clear();
	F(i,1,n) mp[a[i]]++;
	int n1=n;
	n=0;
	for(auto it:mp) d[++n]=it;
//	F(i,1,n) printk(d[i].X),put(d[i].Y);
	ll ans=0;
	F(i,1,n) s[i]=s[i-1]+d[i].Y;
	ff(i,n,1)
	{
		ll x=d[i].X;
		if(2*x<=d[n].X) break;
		if(x>=d[n].X) continue;
		ans+=d[i].Y;
//		dbg(i);
//		dg(d[i].Y);
		F(j,1,n)
		{
			if(d[j].X>=x||d[j].X>=d[n].X-x) break;
//			puts("方案：");
//			printk(d[j].X),printk(d[i].X),put(d[n].X);
//			put(po1[d[j].Y]*po[s[j-1]]%P*d[i].Y%P);
			ans+=po1[d[j].Y]*po[s[j-1]]%P*d[i].Y%P;
		}
		ans%=P;
	}
//	dg(ans);dg(po[b])
	put((po[n1]-ans+P)%P);
}
ll w[N],ans1;
ll c1[N],c2[N],c3[N];
ll cmp1(ll x,ll y)
{
	return (a[x]*w[y]==a[y]*w[x]?a[x]==a[y]?x<y:a[x]>a[y]:a[x]*w[y]>a[y]*w[x]);
}
void dfs(ll x)
{
	if(x>n)
	{
		ll k1=0,k2=0;
		ll val1=0,val2=0,now=m;
		F(i,1,n)
		{
			if(w[i]==1) c1[++k1]=a[i];
			else c2[++k2]=a[i];
			c3[i]=i;
		}
		sd sort(c1+1,c1+1+k1,sd greater<int>());
		sd sort(c2+1,c2+1+k2,sd greater<int>());
		sd sort(c3+1,c3+1+n,cmp1);
		F(i,1,k1) c1[i]+=c1[i-1];
		F(i,1,k2) c2[i]+=c2[i-1];
		F(i,0,k1)
		{
			if(m<i) break;
			val1=sd max(val1,c1[i]+c2[sd min((m-i)/2,k2)]);
		}
		F(i,1,n) if(now>=w[c3[i]])
		{
			val2+=a[c3[i]],now-=w[c3[i]];
		}
		if(val1==val2) ans1++;
//		else
//		{
//			F(i,1,n) printk(w[i]);
//			puts("");
//		}
//		ans1++;
		return;
	}
 	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
void sub1()
{
	ans1=0;
	dfs(1);
	put(ans1); 
}
ll C;
void solve()
{
	n=read(),m=read();
	F(i,1,n) a[i]=read();
	if(m==2)
	{
		subm2();
		return;
	}
	if(C<=3)
	{
		sub1();
		return;
	}
	put(po[n]);
}
int main()
{
	po[0]=1;
	F(i,1,5000)
	{
		po[i]=po[i-1]*2%P;
		po1[i]=(po[i]-1+P)%P;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	C=read();
	ll T=read();
//	T=read();
	while(T--) solve();
	return 0;
}
/*
如果糖果的原价都一样，则肯定是先考虑 w=1 的再考虑 w=2 的。
肯定都可以啊。 
考虑对不合法方案计数
首先得满足 \sum w<m 
发现肯定不可能有一个 w=2 的物品被误选进来
不会做不会做
考虑 m=2
最优的情况下要么选最大的两个 w=1 的，要么选最大的一个 w=2 的。
如果最优情况是选 w=1 的，则不可能不合法
于是不合法当且仅当最大的 w=1 的性价比比最大的 w=2 的性价比大，并且前两大 w=1 的数加起来没有最大的 w=2 的原价大。
好像最大的 w=2 的必须是 a[i] 最大的。
因为假设 x 是 w=2 中最大的，则 a[j]>x 的都必须 w=1。
如果存在这样的 j，则一定合法。
所以最大的 w=2 的就确定了是最大的 a[i] 中的其中一个。
考虑枚举值x,y,z，计算方案数 



草不会做

*/


