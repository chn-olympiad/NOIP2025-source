#include<bits/stdc++.h>
using namespace std;
#define int long long
namespace sub1{

inline int read()
{
	int s=0;char c=getchar();
	for(;!isdigit(c);c=getchar());
	for(;isdigit(c);c=getchar())s=(s<<1)+(s<<3)+(c^48);
	return s;
}
const int N=5007;
struct Node{
	int a,w,id;
	bool operator <(const Node &B)const
	{
		if(a*B.w!=B.a*w)return a*B.w>B.a*w;
		if(a*B.w==B.a*w&&a!=B.a)return a>B.a;
		if(a*B.w==B.a*w&&a==B.a)return id<B.id;
	}
}a[N],b[N];
int n,m,dp[N<<1],ans,res,sum;
void print(int s)
{
	for(int i=1;i<=n;i++)
		cout<<(bool)((1<<(i-1))&s)<<" ";
	cout<<'\n';
}
inline void init()
{
	n=read(),m=read();ans=0;
	for(int i=1;i<=n;i++)b[i].a=a[i].a=read(),b[i].id=a[i].id=i;
	int lim=(1<<n)-1;
	for(int s=0;s<=lim;s++)
	{
		for(int i=1;i<=m;i++)dp[i]=0;
		for(int i=1;i<=n;i++)a[i].a=b[i].a,a[i].id=b[i].id;
		for(int i=1;i<=n;i++)
		{
			if((1<<(i-1))&s)a[i].w=2;
			else a[i].w=1;
		}
		sort(a+1,a+1+n);
//		for(int i=1;i<=n;i++)cout<<a[i].a<<" ";cout<<endl;
//		for(int i=1;i<=n;i++)cout<<a[i].w<<" ";cout<<endl;
		res=0;sum=m;
		for(int i=1;i<=n;i++)
			if(sum>=a[i].w)
				sum-=a[i].w,
				res+=a[i].a;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=a[i].w;j--)
				dp[j]=max(dp[j],dp[j-a[i].w]+a[i].a);
		if(res==dp[m])ans++;
	}
	printf("%lld\n",ans);
}
void solve()
{
	int tt=read();
	for(;tt;tt--)init();
}

}

namespace icookie{

inline int read()
{
	int s=0;char c=getchar();bool f=0;
	for(;!isdigit(c);c=getchar())f|=(c=='-');
	for(;isdigit(c);c=getchar())s=(s<<1)+(s<<3)+(c^48);
	return f?-s:s;
}
void Main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id=read();
	if(id==0)sub1::solve();
	if(1<=id&&id<=5)sub1::solve();
	fclose(stdin);
	fclose(stdout);
}

}
signed main()
{
	icookie::Main();
	return 0;
}

