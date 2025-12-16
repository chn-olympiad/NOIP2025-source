#include<bits/stdc++.h>
#define int long long
using namespace std;
bool Beginning;

#define mp(x,y) make_pair(x,y)
#define se second
#define fi first
using PII=pair<int,int>;

const int mod=998244353;
namespace Memory_Love{
	int read(){ int x=0; bool flag=1; char ch=getchar();
		while(ch<'0' || ch>'9'){if(ch=='-') flag=0;ch=getchar();}
		while(ch>='0' && ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();} return flag? x:-x;}
	void write(int x,char ch=0){ if(x<0) x=-x,putchar('-');
		static short s[35],top=-1; do{s[++top]=x%10;x/=10;}while(x);
		while(~top) putchar(s[top--]+48); if(ch) putchar(ch);}
	int ksm(int a,int b,int p){int ans=1;while(b){if(b&1) ans=ans*a%p;a=a*a%p,b>>=1;}return ans;}
} using namespace Memory_Love;
const int N=5005;
int n,m,cnt,a[N],Num[N],dp[N],f[N],sum[N];
//bitset<N> vis;

namespace Lisanhua
{
	int A[N],cnt;
	int Get(int x)
	{
		return lower_bound(A+1,A+1+cnt,x)-A;
	}
	int solve()
	{
		int i; cnt=0;
		for(i=1;i<=n;i++) A[++cnt]=a[i];
		sort(A+1,A+1+cnt);
		cnt=unique(A+1,A+1+cnt)-A-1;
		for(i=1;i<=n;i++) a[i]=Get(a[i]);
		return cnt;
	}
}

namespace Baoli
{
	int P[N],dp[N],Answer;
	struct Node
	{
		int x,id,v;
		double p;
		bool friend operator <(const Node &a,const Node &b)
		{
			if(a.p!=b.p) return a.p>b.p;
			if(a.x!=b.x) return a.x>b.x;
			return a.id<b.id;
		}
	}D[N],E[N];
	bool Query()
	{
		int i,j;
		for(i=0;i<=m;i++) dp[i]=0;
		for(i=1;i<=n;i++)
		{
			for(j=m;j>=D[i].v;j--)
			dp[j]=max(dp[j],dp[j-D[i].v]+D[i].x);
		}
		for(i=1;i<=n;i++) E[i]=D[i];
		sort(E+1,E+1+n);
//		cerr<<m<<' ';
//		for(i=1;i<=n;i++) cerr<<E[i].x<<' '; cerr<<'\n';
		int last=m,ans=0;
		for(i=1;i<=n;i++)
		{
			if(last>=E[i].v) last-=E[i].v,ans+=E[i].x;
		}
//		cerr<<ans<<' '<<(*max_element(dp,dp+1+m))<<'\n';
		return ans==(*max_element(dp,dp+1+m)); 
	}
	void DFS(int x)
	{
		if(x==n+1)
		{
//			Answer++;
			Answer+=(Query()? 1:0);
			return ; 
		}
		D[x].p=D[x].x; D[x].v=1; DFS(x+1);
		D[x].p=D[x].x/2.0; D[x].v=2; DFS(x+1);
	}
	int solve()
	{
		int i,j,ans=0; Answer=0;
		for(i=1;i<=n;i++) D[i].x=read(),D[i].id=i; //cerr<<n<<'\n';
		DFS(1); return Answer;
	}
}

namespace SubTask2
{
	int solve()
	{
		int i,j,ans=0;
		for(i=1;i<=n;i++) a[i]=read();
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
//		if(n>=2) ans+=ksm(2,n-2,mod);
		int Num=0;
		for(i=1;i<=n;i++) if(a[1]==a[i]) Num++;
		ans+=ksm(2,n-Num,mod)*(ksm(2,Num,mod)-1)%mod;
//		for(i=1;i<=n;i++)
//		{
//			for(j=i+1;j<=n;j++)
//			{
//				int Now=1;
//				while(Now==i || Now==j) Now++;
////				int x=Now; Now++;
////				while(Now==i || Now==j) Now++;
//				if(a[i]+a[j]>a[Now])
//				{
//					ans+=ksm(2,n-j,mod);
//				}
//			}
//		}
		for(i=Num+1;i<=n;i++)
		{
			if(a[i]*2<=a[1]) break;
			for(j=i+1;j<=n;j++)
			{
				if(a[i]+a[j]>=a[1])
				{
					ans+=ksm(2,n-j,mod);
//					break;
				} 
			}
		}
		for(i=Num+1;i<=n;i++)
		{
			if(a[i]*2<=a[1])
			{
				for(j=i+1;j<=n;j++)
				{
					if(a[i]+a[j]<=a[1]) ans+=ksm(2,n-j,mod);
				}
				ans++;
			}
		}
//		ans+=n-Num-1;
		return (ans+1)%mod;
	}
}

namespace FACT
{
	int fact[N],infact[N];
	void init(int n)
	{
		int i; fact[0]=1;
		for(i=1;i<=n;i++) fact[i]=fact[i-1]*i%mod;
		infact[n]=ksm(fact[n],mod-2,mod);
		for(i=n-1;i>=0;i--) infact[i]=infact[i+1]*(i+1)%mod;
//		cerr<<"!YFJQFH"<<' '<<infact[0]<<'\n';
	}
	int C(int n,int m)
	{
		if(n<0 || m<0 || n<m) return 0;
		return fact[n]*infact[m]%mod*infact[n-m]%mod;
	}
} using FACT::C;

int FindL(double x)
{
	int left=1,right=Lisanhua::cnt;
	while(left<right)
	{
		int mid=(left+right+1>>1);
		if(Lisanhua::A[mid]<=x) left=mid;
		else right=mid-1;
	}
	return (Lisanhua::A[left]<x? left:-1);
}
int FindR(double x)
{
	int left=1,right=Lisanhua::cnt;
	while(left<right)
	{
		int mid=(left+right>>1);
		if(Lisanhua::A[mid]>x) right=mid;
		else left=mid+1;
	}
	return (Lisanhua::A[left]>x? left:-1);
}

void MainInit()
{
	for(int i=1;i<=n;i++)
	{
		f[i]=dp[i]=0;
	}
}

int GetCSUM(int last,int LstNum,int x,int y)
{
	int i,ans=0;
	for(i=1;i<=min(last,y);i++) ans+=C(x,i-x);
	return ans*ksm(2,LstNum,mod)%mod;
}

int GetSUM(int last,int LstNum,int x,int y)
{
	int i,ans=0;
	for(i=1;i<=min(last,y);i+=2) ans+=C(x,i-x);
	return ans*ksm(2,LstNum,mod)%mod;
}

int MainSolve(int CCC)
{
	int i,j,Now=0; n=read(),m=read(); MainInit();
	if(CCC==18) return ksm(2,n,mod);
	if(n==1) return (1+(m==2));
	if(n<=10) return Baoli::solve();
	if(m==2) return SubTask2::solve();
	int ans=ksm(2,n,mod);
	for(i=1;i<=n;i++) a[i]=read();
	Lisanhua::solve(); 
//	sort(a+1,a+1+n);
//	cnt=unique(a+1,a+1+n);
	for(i=1;i<=n;i++) Num[a[i]]++;
	for(i=1;i<=Lisanhua::cnt;i++) sum[i]=sum[i-1]+Num[i];
//	sort(a+1,a+1+n);
	dp[0]=1;
	for(int k=Lisanhua::cnt;k>=1;k--)
	{
		double x=Lisanhua::A[k]/2.0;
		int L=FindL(x),R=FindR(x);
		if(L==-1) continue;
		if(R==-1)
		{
			for(j=0;j<=Num[k];j++)
			{
				for(i=1;i<=m;i++) f[i]=0;
				for(i=m;i>=1;i--)
				{
					if(i>=2) f[i]+=f[i-2];
					if(i>=1) f[i]+=f[i-1];
				}
				for(i=1;i<=m;i++) dp[i]=f[i];
			}
			continue;
		}
		
		
		
//		L=Lisanhua::A[L],R=Lisanhua::A[R];
		Now=max(Now,k);
//		cerr<<"Now: "<<Now<<' '<<sum[Now]<<' '<<sum[k]<<'\n';
		int Used=sum[Now]-sum[k];
		if(Used>m) continue; 
//		cerr<<k<<' '<<L<<' '<<R<<'\n';
		int A=sum[k-1]-sum[R-1];
		int B=sum[L];
//		for(i=1;i<=m;i++) f[i]=0;

		if(Lisanhua::A[L]*2==Lisanhua::A[k])
		{
			for(i=0;i<=Num[k];i++)
			{
				for(j=Used;j<=m;j++)
				{
					int last=j-Used-(Num[k]-i);
					ans-=GetCSUM(last,B,A,2*i-1)*dp[m-j]%mod;
				}	
			}
			continue;
		}
		
		for(i=0;i<=Num[k];i++)
		{
			for(j=Used;j<=m;j++)
			{
				int last=j-Used-(Num[k]-i);
				ans-=GetSUM(last,B,A,2*i-1)*dp[m-j]%mod;
//				cerr<<i<<' '<<j<<' '<<A<<' '<<last<<' '<<GetSUM(last,B,A,2*i-1)<<' '<<dp[m-j]<<'\n'; 
			}
		}
//		cerr<<k<<' '<<ans<<" BHIMBUIWEV\n";
	}
//	if(Now==0)
//	{
//		int ans=0;
//		for(i=0;i<=m;i++) ans+=dp[i];
//		return ans;
//	}
	return (ans+mod)%mod;
}

bool Ending;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale4.in","r",stdin);
	int c=read(),T=read(); FACT::init(N-5);
	while(T--) write(MainSolve(c),'\n');
	cerr<<"\nused:"<<(abs((&Ending)-(&Beginning))/1048576)<<"MB\n";
	return 0;
}
