#include<iostream>
#include<cstdio>
#include<cstring>
#include<iomanip>
#include<algorithm>
#include<string>
#include<cmath>
#include<stack>
#include<queue>
#include<set>
#include<map>
using namespace std;
#define MAXN 1000010
#define R(x) x=read()
#define W(x) write(x)
#define int long long
inline int read()
{
	int x,y;
	char c=getchar();
	x=0,y=1;
	while(c<'0'||c>'9') {if(c=='-') y=-1;c=getchar();}
	while(c>='0'&&c<='9') {x=(x<<1)+(x<<3)+(c^'0');c=getchar();}
	return x*y;
}
inline void write(int x)
{
	if(x<0) {putchar('-');x=-x;}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
struct node
{
	int pre;
	double now;
	int id;
	int w;
}a[MAXN],b[MAXN];
int cmp(node x,node y)
{
	if(x.now==y.now&&x.pre==y.pre) return x.id<y.id;
	if(x.now==y.now) return x.pre>y.pre;
	return x.now>y.now;
}
int cmp1(node x,node y)
{
	return x.pre>y.pre;
}
int f[MAXN];
const int mod=998244353;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	R(c);R(T);
	while(T--)
	{
		int n,m;
		R(n);R(m);
		bool fl=true;
		for(int i=1;i<=n;i++)
		{
			R(a[i].pre);
			if(a[i].pre!=a[i-1].pre&&i>1) fl=false;
			a[i].id=i;
		}
		if(m==2||m==2*n-1)
		{
			int ans=1;
			for(int i=1;i<=n;i++)
				ans*=2,ans%=mod;
			cout<<ans<<endl;
			continue;
		}
		if(fl)
		{
			int ans=1;
			for(int i=1;i<=n;i++)
				ans*=2,ans%=mod;
			cout<<ans<<endl;
			continue;
		}
//		if(m==2)
//		{
//			sort(a+1,a+1+n,cmp1);
//			int ans=1;
//			if(a[2].pre+a[3].pre>=a[1].pre)
//			{
//				for(int i=1;i<=n;i++)
//					ans*=2,ans%=mod;
//				cout<<(ans-(n-2)+mod)%mod<<endl;
//			}
//			else if(a[2].pre+a[3].pre<a[1].pre&&a[2].pre+a[3].pre>=2*a[2].pre)
//			{
//				for(int i=1;i<=n;i++)
//					ans*=2,ans%=mod;
//				cout<<ans<<endl;
//			}
//			else
//			{
//				for(int i=1;i<=n;i++)
//					ans*=2,ans%=mod;
//				cout<<(ans-2+mod)%mod<<endl;
//			}
//			continue;
//		}
		int maxn=0;
		for(int s=0;s<(1<<n);s++)
		{
			int nm=m;
			int ans=0;
			for(int i=1;i<=n;i++)
				b[i].pre=a[i].pre,b[i].id=i;
			for(int i=1;i<=n;i++)
				b[i].w=1;
			for(int i=1;i<=m;i++)
				f[i]=0;
			for(int i=1;i<=n;i++)
				if(s&(1<<(i-1))) b[i].w=2;
			for(int i=1;i<=n;i++)
				b[i].now=b[i].pre*1.0/b[i].w*1.0;
			sort(b+1,b+1+n,cmp);
			for(int i=1;i<=n;i++)
				if(nm>=b[i].w)
				{
					ans+=b[i].pre;
					nm-=b[i].w;
				}
			for(int i=1;i<=n;i++)
				for(int j=m;j>=b[i].w;j--)
					f[j]=max(f[j],f[j-b[i].w]+b[i].pre);
			if(f[m]==ans) maxn++;
		}
		cout<<maxn<<endl;
	}
	return 0;
}
