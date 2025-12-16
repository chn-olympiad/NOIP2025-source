//#include<bits/stdc++.h>
//#define int long long
//#define pii pair<int,int>
//#define x first
//#define y second
//#define rep1(i,l,r) for(int i=l;i<=r;++i)
//#define rep2(i,l,r) for(int i=l;i>=r;--i)
//#define rep3(i,h,x,ne) for(int i=h[x];~i;i=ne[i])
//#define rep4(x,v) for(auto x:v)
//#define debug() puts("----------")
//const int N=1e6+10;
//const int inf=0x3f3f3f3f3f3f3f3f;
//const int mod=998244353;
//using namespace std;
//int c,t,n,m,prod[N],inv[N];
//pii a[N];
//int read()
//{
//	int x=0,f=1;
//	char ch=getchar();
//	while(ch<'0'||ch>'9')
//	{
//		if(ch=='-') f=-1;
//		ch=getchar();
//	}
//	while(ch>='0'&&ch<='9')
//	{
//		x=(x<<3)+(x<<1)+(ch^48);
//		ch=getchar();
//	}
//	return x*f;
//}
//int power(int a,int b,int p)
//{
//	int ans=1;
//	while(b)
//	{
//		if(b&1) ans=ans*a%p;
//		a=a*a%p;
//		b>>=1;
//	}
//	return ans;
//}
//int C(int n,int m)
//{
//	if(n<m) return 0;
//	return prod[n]*inv[m]%mod*inv[n-m]%mod;
//}
//bool cmp(pii a,pii b)
//{
//	if(a.x==b.x) return a.y<b.y;
//	return a.x>b.x;
//}
//void getans()
//{
//	n=read();
//	m=read();
//	prod[0]=1;
//	rep1(i,1,n) 
//	{
//		a[i].x=read()*2;
//		a[i].y=i;
//		prod[i]=prod[i-1]*i%mod;
//	}
//	inv[n]=power(prod[n],mod-2,mod);
//	rep2(i,n,1) inv[i-1]=inv[i]*i%mod;
//	int ans=power(2,n,mod);
//	if(m<2)
//	{
//		cout<<ans<<"\n";
//		return;
//	}
//	sort(a+1,a+n+1,cmp);
//	int cnt0=0,cnt3=0;
//	rep1(i,1,n)
//	{
////		while(cnt0+1<i&&cmp(make_pair(a[cnt0+1].x/2,a[cnt0+1].y),a[i])) ++cnt0;
//		int pos=i;
//		rep1(j,1,i-1)
//		{
//			if((a[i].x<a[j].x/2||(a[i].x==a[j].x/2&&a[i].y>a[j].y))||m-2-(j-1)<0) break;
//			while(pos+1<=n&&a[pos+1].x>=a[j].x-a[i].x) ++pos;
//			cnt0=j-1;
//			int cnt2=i-1-j;
//			int cnt4=n-pos;
//			int cl=C(cnt0+cnt2,m-2-(j-1));
//			int cr=power(2,cnt4,mod)%mod;
////			cout<<i<<' '<<j<<' '<<cnt0+cnt2<<' '<<m-2-(j-1)<<' '<<cl*cr%mod<<"\n";
//			ans=(ans-cl*cr%mod+mod)%mod;
//		}
//	}
//	cout<<ans<<"\n";
//	return;
//}
//signed main()
//{
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
//	c=read();
//	t=read();
//	while(t--) getans();
//	return 0;
//}
//nmd没时间调了，遗憾离场了，暴力也没打多半4等了吧

#include<bits/stdc++.h>
#define int long long
#define pii pair<int,int>
#define x first
#define y second
#define rep1(i,l,r) for(int i=l;i<=r;++i)
#define rep2(i,l,r) for(int i=l;i>=r;--i)
#define rep3(i,h,x,ne) for(int i=h[x];~i;i=ne[i])
#define rep4(x,v) for(auto x:v)
#define debug() puts("----------")
const int N=1e5+10;
const int inf=0x3f3f3f3f3f3f3f3f;
using namespace std;
int c,t,n,m,a[N],b[N],Ans;
pii p[N];
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=(x<<3)+(x<<1)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
bool cmp(pii a,pii b)
{
	if(a.x*b.y==b.x*a.y) return a.y>b.y;
	return a.x*b.y>b.x*a.y;
}
void dfs(int x)
{
	if(x>n)
	{
		rep1(i,1,n) p[i]=make_pair(a[i],b[i]);
		sort(p+1,p+n+1,cmp);
		int w=m,sum=0;
		rep1(i,1,n) if(w>=p[i].y) sum+=p[i].x,w-=p[i].y;
		int ans=0;
		rep1(s,0,(1<<n)-1)
		{
			int res=0,cnt=0;
			rep1(i,0,n-1)
			{
				if(s&(1<<i))
				{
					res+=p[i+1].x;
					cnt+=p[i+1].y;
				}
			}
			if(cnt<=m) ans=max(ans,res);
		}
		if(ans!=sum)
		{
			++Ans;
//			rep1(i,1,n) cout<<b[i];
//			putchar('\n');
		}
		return;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
	b[x]=0;
	return;
}
void getans()
{
	Ans=0;
	n=read();
	m=read();
	rep1(i,1,n) a[i]=read();
	dfs(1);
	cout<<(1<<n)-Ans<<"\n";
	return;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--) getans();
	return 0;
}
 


