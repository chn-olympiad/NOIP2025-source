#include<bits/stdc++.h>
using namespace std;
#define int long long 

inline int read()
{
	int x(0);
	char ch(getchar());
	while(!isdigit(ch))ch=getchar();
	while(isdigit(ch))x=(x<<3)+(x<<1)+(ch^48),ch=getchar();
	return x;
}

int qpow(int x,int y,const int p)
{
	if(y==0)
		return 1;
	int tmp=qpow(x,y>>1,p);
	if(y&1)
		return tmp*tmp%p*x%p;
	return tmp*tmp%p;
}

const int N=5005,mod=998244353;
class Node
{
public:
	int a,w;
	bool operator<(const Node& tmp)const
	{
		if(a*tmp.w!=tmp.a*w)
			return a*tmp.w>tmp.a*w;
		return a>tmp.a;
	}
}e[N];
int n,m,fac[N],inv[N],a[N],w[N],lst[N],ans,dp[N];//,debug[N];

inline void init(int n)
{
	fac[0]=inv[0]=1;
	for(int i=1;i<=n;i++)
		fac[i]=fac[i-1]*i%mod;
	inv[n]=qpow(fac[n],mod-2,mod);
	for(int i=n-1;i>=1;i--)
		inv[i]=inv[i+1]*(i+1)%mod;
	return ;
}

inline int C(int m,int n)
{
	if(m<n||n<0)
		return 0;
	return fac[m]*inv[n]%mod*inv[m-n]%mod;
}

inline bool check()
{
	for(int i=1;i<=n;i++)
		e[i]=(Node){a[i],w[i]};
	sort(e+1,e+n+1);
	int num1=0,now=m;
	for(int i=1;i<=n;i++)
		if(now>=e[i].w)
			now-=e[i].w,num1+=e[i].a;
	int num2=0;
	for(int i=0;i<=m;i++)
		dp[i]=0;
	for(int i=1;i<=n;i++)
		for(int j=m;j>=e[i].w;j--)
			dp[j]=max(dp[j],dp[j-e[i].w]+e[i].a);
	num2=dp[m];
	if(num1>num2)
	{
		cerr<<"error!";
		assert(0);
	}
	if(num1==num2)
		return true;
	return false;
}

void dfs(int cur)
{
	if(cur==n+1)
	{
		if(check())
			ans++;
		// else
		// {
		// 	int num=0;
		// 	for(int i=1;i<=n;i++)
		// 		if(w[i]==1)
		// 			num++;
		// 	debug[num]++;
		// }
		return ;
	}
	w[cur]=1;
	dfs(cur+1);
	w[cur]=2;
	dfs(cur+1);
	return ;
}

inline void baoli_Work()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
	return ;
}

// int debug=0;
inline void Work()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i]=read(),lst[i]=i;
	// dfs(1);
	// cout<<ans<<"\n";
	// for(int i=0;i<=n;i++)
	// 	if(debug[i]!=0)
	// 	cerr<<i<<" "<<debug[i]<<"\n";
	// return ;
	sort(a+1,a+n+1,greater<int>());
	for(int i=1;i<=n;i++)
	// {
	// 	cerr<<(a[i]&31)<<"\n";
		if(a[i]==a[i-1])
			lst[i]=lst[i-1];
	// }
	ans=qpow(2,n,mod);
	for(int x=0;x<=min({n,m,2*n-m-1});x++)
	{
		if((x&1)==(m&1))
			continue;
		int tmp=n-x-(m-x+1)/2+1;
		// int num=(C(n,x)-C(n-tmp+1-1,x)+mod)%mod,res=0;
		ans=(ans-(C(n,x)-C(n-tmp+1-1,x)+mod)%mod+mod)%mod;
		for(int i=lst[n-tmp+1];i<n-tmp+1;i++)
			ans=(ans+C(i-1,x-1))%mod;//,num=(num-C(i-1,x-1)+mod)%mod,res++,cerr<<i-1<<" "<<x-1<<" "<<C(i-1,x-1)<<"\n";
		// cerr<<x<<" "<<num<<" "<<res<<"\n";
	}
	cout<<ans<<"\n";
	return ;
}

inline void other_Work()
{
	n=read(),m=read();
	for(int i=1;i<=n;i++)
		a[i]=read();
	cout<<qpow(2,n,mod)<<"\n";
	return ;
}

inline void Sub17Work()
{
	n=read(),m=read();
	ans=qpow(2,n,mod);
	for(int i=1;i<=n;i++)
		w[i]=2,a[i]=read();
	for(int i=1;i<=n;i++)
	{
		w[i]=1;
		for(int i=1;i<=n;i++)
			e[i]=(Node){a[i],w[i]};
		sort(e+1,e+n+1);
		if(e[n].w==1)
			continue;
		if(a[i]<e[n].a)
		{
			ans--;
			break;
		}
		w[i]=2;
	}
	ans=(ans%mod+mod)%mod;
	cout<<ans<<"\n";
	return ;
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c(read()),T(read());
	if(1<=c&&c<=5)
	{
		while(T--)
			baoli_Work();
		return 0;
	}
	if((10<=c&&c<=12)||c==19||c==20)
	{
		// cerr<<"?\n";
		init(N-5);
		while(T--)
			Work();
		return 0;
	}
	if(c==17)
	{
		while(T--)
			Sub17Work();
		return 0;
	}
	while(T--)
		other_Work();
	return 0;
}

//1048557