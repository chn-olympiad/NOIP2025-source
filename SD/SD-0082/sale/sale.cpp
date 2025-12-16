#include<bits/stdc++.h>
using namespace std;
#define int long long
bool startmb;
constexpr int N=1e4+5,mod=998244353;
int id,_,n,m,a[N],lst[N];

int fac[N],infac[N],pw[N];
int power(int a,int b)
{
	int ans=1;
	while(b)
	{
		if(b&1) ans=ans*a%mod;
		a=a*a%mod,b>>=1;
	}
	return ans;
}
int c(int n,int m){if(n<0||m<0||n<m) return 0;return fac[n]*infac[m]%mod*infac[n-m]%mod;}

namespace solve1
{
	bool check(){return n<=10;}
	struct Node{int val,cnt;}b[N],c[N];
	int ans;
	void checker()
	{
		int num=0;
		for(int s=0;s<1<<n;s++)
		{
			int cnt=0,val=0;
			for(int i=1;i<=n;i++)
			{
				if((s>>(i-1))&1)
				{
					if(b[i].cnt==2) cnt+=2;
					else cnt++;
					val+=b[i].val;
				}
			}
			if(cnt<=m) num=max(num,val);
		}
		for(int i=1;i<=n;i++) c[i]=b[i];
		sort(c+1,c+n+1,[](auto a,auto b){return a.val*1.0/a.cnt==b.val*1.0/b.cnt?a.val>b.val:a.val*1.0/a.cnt>b.val*1.0/b.cnt;});
		int k=m,cyc=0;
		for(int i=1;i<=n;i++)
		{
			if(k>=c[i].cnt)
			{
				k-=c[i].cnt,cyc+=c[i].val;
			}
		}
		if(cyc==num) ans++;
//		if(cyc!=num)
//		{
//			cout<<cyc<<' '<<num<<endl;
//			cout<<b[3].cnt<<' '<<b[1].cnt<<' '<<b[2].cnt<<' '<<b[5].cnt<<' '<<b[4].cnt<<endl;
//			cout<<'\n';
//		}
	}
	void dfs(int now)
	{
		if(now==n+1) return checker();
		b[now].cnt=2,dfs(now+1);
		b[now].cnt=1,dfs(now+1);
	}
	void solve()
	{
		for(int i=1;i<=n;i++) b[i].val=a[i];
//		cout<<114514<<endl;
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
namespace solve2
{
	bool checkall(){return m==n*2-1;}
	bool checkA(){for(int i=2;i<=n;i++) if(a[i]!=a[1]) return 0;return 1;}
	void solve(){cout<<pw[n]<<'\n';}
}
namespace solveB
{
	bool check(){for(int i=1;i<=n;i++) if(a[i]<=500000000) return 0;return 1;}
	void solve()
	{
		int ans=0;
		for(int i=m&1;i<=m;i+=2)
		{
			ans=(ans+c(n,i))%mod;
		}
		cout<<ans<<'\n';
	}
}
namespace solve3
{
	bool check(){return m==n*2-2;}
	void solve()
	{
		sort(a+1,a+n+1);
		int ans=pw[n],sum=0;
		for(int i=1;i<=n;i++) sum+=a[i];
		for(int i=2;i<=n;i++) if(a[i]<a[1]) ans=(ans+mod-1)%mod;
		if(a[1]*2>a[2]&&a[1]<a[2]) ans=(ans+mod-1)%mod;
		cout<<ans<<'\n';
	}
}
namespace solve
{
	void solve()
	{
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
//		for(int i=1;i<=n;i++) cout<<a[i]<<' ';cout<<endl;
		for(int i=1,point=1;i<=n;i++)
		{
			while(point<=n&&a[point]*2>=a[i]) point++;
			lst[i]=point-1;
		}
//		for(int i=1;i<=n;i++) cout<<lst[i]<<' ';cout<<endl;
		int ans=pw[n];
		for(int x=(m+1)/2;x<=n&&x<=m-1;x++)
		{
			for(int y=x+2;y<=n;y++)
			{
				if(a[x]+a[y]<a[x+1])
					ans=(ans+mod-c(x-1,m-2-(x-1))*pw[n-y]%mod)%mod;
			}
		}
		for(int x=1;x<=n;x++)
		{
			for(int y=x+1;y<=n;y++)
			{
				if((a[y]+a[y+1]<a[x]&&a[y]*2>a[x])||(a[y]+a[y+1]>a[x]&&a[x]>a[y]*2))
					ans=(ans+mod-c(x-1+min(y-1,lst[x])-x,m-2-(x-1))*pw[n-y-1]%mod)%mod;
			}
		}
		for(int x=1;x<=n;x++)
		{
			for(int y=x+3;y<=n;y++)
			{
//				cout<<x<<' '<<y<<endl;
				if((a[y]+a[x+1]<a[x]&&a[x+1]*2>a[x])||(a[y]+a[x+1]>a[x]&&a[x]>a[x+1]*2))
					ans=(ans+mod-c(x-1+min(y-1,lst[x])-x,m-2-(x-1))*pw[n-y]%mod)%mod;
			}
		}
		for(int x=1;x<=n;x++)
		{
			for(int y=x+1;y<=n;y++)
			{
				if((a[y]<a[x]&&a[y]*2>a[x]))
					ans=(ans+mod-c(x-1+min(y-1,lst[x])-x,m-2-(x-1)))%mod;
			}
		}
		cout<<ans<<'\n';
	}
}

bool endmb;
main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cerr<<((&endmb-&startmb)/1024.0/1024)<<endl;
	cin.tie(0)->sync_with_stdio(false);
	fac[0]=infac[0]=pw[0]=1;
	for(int i=1;i<=10000;i++) fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	infac[10000]=power(fac[10000],mod-2);
	for(int i=9999;i;i--) infac[i]=infac[i+1]*(i+1)%mod;
	cin>>id>>_;
	while(_--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(solve1::check()) solve1::solve();
		else if(solve2::checkall()||solve2::checkA()) solve2::solve();
		else if(solveB::check()) solveB::solve();
		else if(solve3::check()) solve3::solve();
		else solve::solve();
	}
	return 0;
 }
/*
注意内存 
取模要取模
多测要清空
多测要换行
最后一场，OI再见 
*/
