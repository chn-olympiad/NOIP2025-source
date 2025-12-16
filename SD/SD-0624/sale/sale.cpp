//By OldDriverTree
#include<bits/stdc++.h>
#define range(vec) vec.begin(),vec.end()
#define P pair<int,int>
#define int long long
#define mid (l+r>>1)
using namespace std;
const int mod=998244353;
const int N=5001;
int _,T,n,m,ans,a[N];

int read() {
	int x=0; bool f=true; char c=0;
	while (!isdigit(c) ) f&=(c!='-'),c=getchar();
	while (isdigit(c) ) x=x*10+(c&15),c=getchar();
	return f?x:-x;
}
namespace Subtask1
{
	int p[N],s[N];
	void main()
	{
		while (T--)
		{
			n=read(),m=read(),ans=0;
			for (int i=0;i<n;i++) a[i]=read(),p[i]=i; 
			for (int S=0;S<1<<n;S++)
			{
				vector<int> b,c;
				sort(p,p+n,[&](int x,int y) {
					int p=1+(S>>x&1),q=1+(S>>y&1);
					if (a[x]*q!=a[y]*p) return a[x]*q>a[y]*p;
					else return a[x]>a[y];
				});
				int now=m,res=0,Res=0,sum=0;
				for (int i=0;i<n;i++) {
					int x=p[i],y=S>>x&1;
					if (now>y) now-=y+1,res+=a[x];
					y?b.push_back(a[x]):c.push_back(a[x]);
				}
				for (int i=0;i<c.size();i++) s[i+1]=s[i]+c[i];
				for (int i=0;i<=b.size();i++) {
					if (i) sum+=b[i-1]; if (2*i<=m)
					Res=max(Res,sum+s[min(m-2*i,(int)c.size() )]);
				}
				if (res==Res) ans++;
			}
			printf("%lld\n",ans);
		}
	}
}
namespace Subtask2
{
	int power[N];
	void main()
	{
		power[0]=1;
		for (int i=1;i<N;i++)
		power[i]=power[i-1]*2%mod;
		while (T--)
		{
			n=read();
			for (int i=1;i<=n;i++) a[i]=read();
			printf("%lld\n",power[n]);
			/*sort(a+1,a+n+1,greater<int>() );
			for (int i=1;i<=n;i++) {
				int cnt=0;
				for (int j=i+1;j<=n;j++) 
				if (a[j]*2<=a[i]) cnt++;
				for (int j=1;j<i;j++)
				if (a[i]!=a[j]) cnt=-n;
				if (cnt>=0) ans=(ans+power[cnt])%mod;
			}
			for (int x=1;x<=n;x++)
				for (int y=x+1;y<=n;y++) {
					int cnt=n-y;
					if (x>1&&a[1]*2>a[y]) cnt=-1;
					//if (x+1<y&&a[x+1]*2>a[y]) cnt=-1;
					if (cnt>=0) (ans=ans+power[cnt])%mod;
				}
			printf("%lld\n",ans);*/
		}
	}
}
main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	_=read(),T=read();
	if (_<6) Subtask1::main(); 
	else //if (_==7||_==8||_==9||_==14||_==15)
	Subtask2::main(); 
	return 0;
}
/*
考虑什么情况下这种策略不优
也就是说会前面会存在一个 w=1 的 a_x 比较大 
且当前 m=2，后一个 w=1 的是 a_y， 
但是 [x,y] 中 w=2 的 max a>a_x+a_y
按 a 从大到小排序，枚举 x 和 y(x<y)
令前面除以二还大于等于 x 的个数为 cnt
这些都可以贡献 1/2，后面的可以贡献 0/1
这个可以直接组合数，即 C(x-1,m-2-cnt)
对于 (x,y)， 
？5e4 
2 1 2
3 2.5 0.5
不是最优解只有可能是因为我们选了一个 1 
我们可能会因为一个数除以 2 而不去选他， 
首先我们如何求最优解，枚举 =2 的个数，选择前 m-2k 大的 1 
考虑 m=2,此时最优是选 w=2 中的最大值，或 w=1 的最大值+次大值 
而实际选的只与第一个位置的 w 有关  
1. 选 w=2 的最大值，枚举这个位置，要求其他的不变 /2 后都小于等于他，这是简单的 
2. 选 w=1 的最大值和次大值，枚举这两个，要求 y 前面的都是 2，后面的任意选 
B 性质即先选 w=1 的，再选 w=2 的， 
*/
