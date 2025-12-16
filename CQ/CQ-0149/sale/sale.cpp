#include<bits/stdc++.h>
using namespace std;
#define fi first
#define sd second
#define mk make_pair
#define pb push_back
#define pi pair<int,int>
#define fs(x) fixed<<setprecision(x)
#define int long long 
bool _0;
using ll=long long;
using ull=unsigned long long;
const int mod=998244353;
const int N=5050;
int c,cas;
int n,m;
int inv[N],fac[N],pw2[N];
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int C(int n,int m)
{
	if(n<m)return 0;
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
} 
namespace wilbur
{
	const int inf=2e9;
	const char endl='\n';
	int ans;
	struct node{
		int a,w;
		bool operator <(const node &x)const{
			if(a*x.w!=w*x.a)return a*x.w>w*x.a;
			return a>x.a;
		}
	}x[N],y[N];
	bool mark[N];
	void dfs(int now)
	{
		if(now>n)
		{
			for(int i=1;i<=n;i++)y[i]=x[i],mark[i]=false;
			sort(y+1,y+1+n);
			int res=m,sum=0,cnt=0,last=0,last2=0;
			bool fl=true;
			for(int i=1;i<=n;i++)
			{
				if(res>=y[i].w)
				{
					res-=y[i].w,sum+=y[i].a;
					if(y[i].w==1)last2=last,last=y[i].a,cnt++;
					mark[i]=true;
				}
			}
			for(int i=1;i<=n;i++)if(!mark[i])
			{
				if(y[i].w==1)continue;
				if(res==1)
				{
					if(cnt>=1)
					{
						if(y[i].a>last)
						{
							fl=false;
							break;
						}
					}
				}
				else
				{
					if(cnt>=2)
					{
						if(y[i].a>last+last2)
						{
							fl=false;
							break;
						}
					}
				}
			}
			if(!fl)return;
			ans++;
			return;
		}
		x[now].w=1;
		dfs(now+1);
		x[now].w=2;
		dfs(now+1); 
	}
	int main()
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>x[i].a;
		dfs(1);
		cout<<ans<<endl;
		return 0;
	}
}
namespace task2
{
	const char endl='\n';
	int ans;
	int a[N];
	int main()
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=0;i<=n;i++)
		{
			if(i>m)break;
			ans=(ans+C(n,i))%mod;
		}
		cout<<ans<<endl;
		return 0;
	}
}
namespace task3
{
	const char endl='\n';
	int ans;
	int a[N],r[N];
	int main()
	{
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1,a+1+n);
		reverse(a+1,a+1+n);
		int pos=0;
		for(int i=1;i<=n;i++)
		{
			while(pos+1<=n&&a[pos+1]*2>a[i])pos++;
			r[i]=pos;
		}
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=i-1;j++)
			{
				if(i+1+j==m)
				{
					ans=(ans+C(i-1,j)*pw2[n-r[i]]%mod)%mod;
					continue;
				}
				if(i+1+j>m)break;
				int res=m-(i+j+1);
				int tmp=0,tmp2=0;
				for(int k=i+res;k<=n;k++)
				{
					if(k<=r[i])
					{
						tmp=(tmp+C(k-i-1,res-1)*pw2[n-r[i]]%mod)%mod;
						tmp2=(tmp2+C(k-i-1,res-2))%mod;
					}
					else
					{
						tmp=(tmp+C(k-i-1,res-1)*pw2[n-k]%mod)%mod;
						tmp2=(tmp2+C(k-i-1,res-2))%mod;
					}
				}
				ans=(ans+(tmp+tmp2)%mod*C(i-1,j)%mod)%mod;
			}
			int res=m-(i-1),x=r[i]-i;
			ans=(ans+C(x,res)*pw2[n-r[i]]%mod)%mod;
			ans=(ans+C(x,res-1))%mod;
		}
		ans=(ans+1)%mod;
		cout<<ans<<endl;
		return 0;
	}
}
bool _1;
signed main()
{
	#ifdef MYDEBUG
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
		auto St=chrono::steady_clock::now();
	#endif
	#ifndef MYDEBUG
		freopen("sale.in","r",stdin);
		freopen("sale.out","w",stdout);
		ios::sync_with_stdio(false);
		cin.tie(0);cout.tie(0);
	#endif
	fac[0]=1;inv[0]=inv[1]=1;pw2[0]=1;
	for(int i=1;i<=5000;i++)fac[i]=fac[i-1]*i%mod,pw2[i]=pw2[i-1]*2%mod;
	inv[5000]=qpow(fac[5000],mod-2);
	for(int i=4999;i>=1;i--)inv[i]=inv[i+1]*(i+1)%mod;
	cin>>c>>cas;
	while(cas--)
	{
		if(c<=5)wilbur::main();
		else if(c==18)task2::main();
	}
	#ifdef MYDEBUG
		auto Ed=chrono::steady_clock::now();
		chrono::duration<double> seconds=Ed-St;
		cerr<<endl;
		cerr<<fs(5)<<seconds.count()<<"s\n";
		cerr<<fs(5)<<abs(&_1-&_0)*1.0/1024.0/1024.0<<"MB\n";
	#endif
	return 0;
}
/*
0 1
5 8
6 6 6 6 6
*/
