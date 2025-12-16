#include<bits/stdc++.h>
//换句话说，就是购买前 m 个物品
//考虑 m<n
//那就是说，你原价前 m 大的物品都必须是 1，否则你买不满
//剩下的，随便放 1 或 2，因为你不会去买 
//注意边界，第 m 大的数要处理一下 
//考虑 m>=n
//那就是说，你最多只能有 m-n 个2 
//我们枚举 2 的数量，是不是，做完了
//那他的性价比是何意味 ，你要么买完，不必考虑顺序，要么前面的都是 1，后面的超不过 
//懒得想复杂度了，不会大于 n^2 
//预处理组合数 

//我读错题了，重新想
//发现这个贪心策略可能被误导，对
//考虑被误导的情况
// 对总性价比排序
// 
#define int long long
using namespace std;
namespace fr{
	int read()
	{
		int flag=1,x=0;
		char c=getchar();
		for(;!isdigit(c);c=getchar())if(c=='-')flag=-1;
		for(;isdigit(c);c=getchar())x=(x<<3)+(x<<1)+c-'0';
		return flag*x;
	}
}
using namespace fr;
const int mod = 998244353;
const int N = 5005;
int fac[N],ifac[N];
int power[N];
int qp(int a,int b)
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
void pre(int n)
{
	ifac[0]=1,fac[0]=1;
	for(int i=1;i<=n;i++)fac[i]=fac[i-1]*i%mod;
	ifac[n]=qp(fac[n],mod-2);
	for(int i=n-1;i;--i)ifac[i]=ifac[i+1]*(i+1)%mod;
	power[0]=1;
	for(int i=1;i<=n;i++)power[i]=power[i-1]*2%mod;
}
int C(int n,int m)
{
	return fac[n]*ifac[n-m]%mod*ifac[m]%mod;
}
int t[N];
int n,m;
struct node{
	int w,val,id;
}a[N]; 
bool operator <(node a,node b)
{
	if(a.val*b.w==a.w*b.val)
	{
		if(a.val==b.val)return a.id<b.id;
		return a.w>b.w;
	}
	return a.val*b.w>a.w*b.val;
}
const int M  = 601;
int f[M][M][M];
void sub1()
{
	int n=read(),m=read();
	for(int i=1;i<=n;i++)t[i]=read();
	for(int i=1;i<=n;i++)
	{
		a[i*2-1]={1,t[i],i};
		a[i*2]={2,t[i],i};
	}
	sort(a+1,a+1+n*2);//for(int i=1;i<=n*2;i++)cout<<a[i].w<<" "<<a[i].val<<" "<<a[i].id<<endl;
	vector<node> s;int ans=0;
	for(int i=0;i<(1<<n);i++)
	{
		int x=i;s.clear();
		for(int j=1;j<=n*2;j++)
		{
			if((1<<(a[j].id-1))&i)
			{
				if(a[j].w==2)s.push_back(a[j]);//,cout<<j<<" ";
			}
			else if(a[j].w==1)s.push_back(a[j]);//,cout<<j<<" ";
		}//cout<<endl;
		int sum=0,lst1=-1;
		for(int j=0;j<(int)s.size();j++)
		{
			sum+=s[j].w;
			if(s[j].w==1)lst1=j;
			if(sum==m)break;
			if(sum>m)
			{
			//	cout<<lst1<<" ";
				if(lst1==-1)break;
				int nxt1=-1;
				for(int k=j+1;k<(int)s.size();k++)
				{
					if(s[k].w==1){
						nxt1=k;break;
					}
				}//cout<<nxt1<<endl;
				if(nxt1==-1)
				{
					if(s[lst1].val<s[j].val)++ans;//,cout<<"!"<<endl;
					break;
				}
				if(s[lst1].val+s[nxt1].val<s[j].val)++ans;//,cout<<"!"<<endl;
				break;
			}
		}
	}
	cout<<power[n]-ans<<endl;
}
void sub2()
{
	int n=read(),m=read();
	for(int i=1;i<=n;i++)t[i]=read();
	cout<<power[n]<<endl;
}
void sub3()
{
	int n=read(),m=read();
	for(int i=1;i<=n;i++)t[i]=read();
	for(int i=1;i<=n;i++)
	{
		a[i*2-1]={1,t[i],i};
		a[i*2]={2,t[i],i};
	}
	sort(a+1,a+1+n*2);//for(int i=1;i<=n*2;i++)cout<<a[i].w<<" "<<a[i].val<<" "<<a[i].id<<endl;
	int cnt=0,ans=0;
	for(int i=1;i<=n*2;i++)
	{
		if(a[i].w==2)++cnt;
		if(cnt)break;
		if(!cnt)
		{
			int nxt=-1;bool flag=0;
			for(int j=i+1;j<=n*2;j++)
			{
				if(a[j].w==1)flag=1;
				if(a[j].w==2&&a[j].id!=a[i].id){
					nxt=j;break; 
				}
			}
			int sum=0;
			if(a[nxt].val>a[i].val)++ans;
			for(int j=nxt+1;j<=n*2;j++)
			{
				if(a[j].w==1)++sum;
				if(a[j].w==2&&a[j].id!=a[i].id)break;
				if(a[j].w==2)continue;
			//	cout<<i<<" "<<nxt<<" "<<j<<endl;
				if(a[j].val+a[i].val<a[nxt].val)
				{
					ans+=power[n-(i+sum)];ans%=mod;
				}
			}
		}
	}
	cout<<(power[n]-ans+mod)%mod<<endl;
}
int c;
void solve()
{
	if(c>=1&&c<=5)sub1();
	else if(c==18||c==19)sub2();
	else sub3();
} 
 main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int st=clock();
	pre(5000); c=read();
	int t=read();while(t--)solve();
	int ed=clock();
	cerr<<ed-st<<"ms"<<endl;
	return 0;

}

