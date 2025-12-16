#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

#define mp(x,y) make_pair(x,y)
#define se second
#define fi first
using PII=pair<int,int>;

namespace Memory_Love{
	int read(){ int x=0; bool flag=1; char ch=getchar();
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();} return flag? x:-x;}
	void write(int x,char ch=0){ if(x<0) x=-x,putchar('-');
		static short s[35],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+48); if(ch) putchar(ch);}
} using namespace Memory_Love;
const int N=1e5+5;
int n,m;

struct Node
{
	int x,y;
}a[N];
bool Ncomp1(const Node &a,const Node &b)
{
	return a.x+a.y<b.x+b.y;
}
bool Ncomp2(const Node &a,const Node &b)
{
	return a.x<b.x;
}

bool Ending;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("candy7.in","r",stdin);
	int i,ans=0; n=read(),m=read();
	for(i=1;i<=n;i++) a[i].x=read(),a[i].y=read();
//	sort(a+1,a+1+n,Ncomp1);
//	int x=a[1].x+a[1].y;
//	ans=m/x; m-=ans*x; ans=ans*2;  
	sort(a+1,a+1+n,Ncomp2);
//	cerr<<ans<<' '<<m<<'\n';
//	for(i=1;i<=n;i++)
//	{
//		if(m>=a[i].x) ans++,m-=a[i].x;
//		else break;
//	}
//	for(;i+1<=n;i+=2)
//	{
//		if(a[i].x+a[i+1].x<=x) m-=a[i].x+a[i+1].x-x;
//		else break;
//	}
//	for(;i<=n;i++)
//	{
//		if(m>=a[i].x) ans++,m-=a[i].x;
//		else break;
//	}
	int Min=1e18,P=0;
	for(i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y<=Min)
		{
			Min=a[i].x+a[i].y;
			P=i;
		}
	}
	for(i=1;i<=n;i++)
	{
		if(m>=a[i].x)
		{
			m-=a[i].x;
			ans++;
			Min=min(Min,a[i].x+a[i].y);
		}
		else
		{
//			cerr<<ans<<' '<<m<<' '<<Min<<'\n';
//			ans+=m/Min*2;
//			m%=Min;
			break;
		}
	}
	i--;
//	cerr<<ans<<' '<<m<<' '<<i<<'\n';
	for(;i>=2;i-=2)
	{
		if(a[i].x+a[i-1].x>=Min)
		{
			m+=a[i].x+a[i-1].x-Min;
		}
		else break;
	}
//	cerr<<m<<' '<<i<<'\n';
	ans+=m/Min*2;
	m%=Min;
	if(i+1<=n && a[i+1].x<=m) ans++,m-=a[i+1].x;
	write(ans,'\n');
	cerr<<"\nused:"<<(abs((&Ending)-(&Beginning))/1048576)<<"MB\n";
	return 0;
}
