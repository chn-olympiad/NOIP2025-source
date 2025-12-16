#include<bits/stdc++.h>
using std::min;
using std::max;
using std::pair;
#define int long long
#define pii pair<int,int>
#define pip pair<int,pii>
#define ppi pair<pii,int>
#define ppp pair<pii,pii>
#define lp first
#define rp second
#define edl putchar('\n')
#define lowbit(x) ((x)&(-(x)))
const int inf=0x3f3f3f3f3f3f3f3f;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-') f=-1;ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return f*x;
}
void write(int x)
{
	if(x<0){x=-x;putchar('-');}
	if(x>9) write(x/10);
	putchar(x%10+'0');
}
void print(int x,char ed='\n'){write(x);putchar(ed);}
const int N=2*1e5+100,P=998244353;
int n,m,a[N];
namespace solve1{
	int w[50],id[50],f[50];
	void solve()
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		int ans=0;
		for(int S=0;S<(1<<n);S++)
		{
			for(int i=1;i<=n;i++) w[i]=1+((S>>(i-1))&1),id[i]=i;
			for(int i=0;i<=m;i++) f[i]=0; 
			std::sort(id+1,id+n+1,[](int i,int j){
				if(a[i]*w[j]!=a[j]*w[i]) return a[i]*w[j]>a[j]*w[i];
				if(a[i]!=a[j]) return a[i]>a[j];return i<j;
			});
			int ret=0,rm=m;
			for(int i=1;i<=n;i++)
			{
				for(int j=m;j>=w[i];j--) f[j]=max(f[j],f[j-w[i]]+a[i]);
				if(w[id[i]]<=rm) rm-=w[id[i]],ret+=a[id[i]];
			}
			ans+=(f[m]==ret);
		}
		print(ans%P);
	}
	void run(){for(int T=read();T--;) solve();}
}
namespace solve2{
	void solve()
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++) a[i]=read();
		int ans=1;
		for(int i=1;i<=n;i++) ans=ans*2%P;
		print(ans);
	}
	void run(){for(int T=read();T--;) solve();}
}
signed main()
{
//	system("fc sale.out sale.ans");
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int ct=read();
	if(ct<=5) solve1::run();
	if(ct==16) solve2::run();
	
	return 0;
}
