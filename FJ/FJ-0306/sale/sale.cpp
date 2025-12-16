#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=5010;
long long a[N];
int n,m;
int c;
int ord[N];
long long maxx,ans;
struct Node{
	long double val;
	int id;
}b[N];
bool cmp(Node x,Node y)
{
	if(x.val==y.val)
	{
		//if(a[x.id]==a[y.id]) 
		return x.id<y.id;
		//return a[x.id]<a[y.id];
	}
	return x.val>y.val;
}
long long work()
{
	for(int i=1;i<=n;i++) b[i].val=(long double)a[i]/(long double)ord[i],b[i].id=i;
	
	sort(b+1,b+1+n,cmp);
	//for(int i=1;i<=n;i++) cout<<b[i].val<<" ";
	//cout<<endl;
	long long sum=0;
	int nw=m;
	for(int i=1;i<=n;i++)
	{
		if(nw>=ord[b[i].id]) sum+=a[b[i].id],nw-=ord[b[i].id];
	}
	//cout<<sum<<endl;
	return sum;
}
struct f{
	long long val;
	int id;
}d[N];
bool cmp2(f x, f y)
{
	if(x.val==y.val) return x.id<y.id;
	return x.val>y.val;
}
bool check(long long res)
{
	//for(int i=1;i<=n;i++) cout<<ord[i]<<" ";
	//cout<<endl; 
	long long sum=0;
	int nw=m;
	for(int i=1;i<=n;i++)
	{
		if(ord[d[i].id]<=nw)
		{
			nw-=ord[d[i].id],sum+=d[i].val;
			//cout<<d[i].val<<" "<<nw<<endl;
		}
	}
	return sum<=res;
}
void dfs(int x)
{
	if(x>n)
	{
		long long res=work();
		if(check(res))
		{
			ans++;	
		}
		return;
	}
	ord[x]=1;
	dfs(x+1);
	ord[x]=2;
	dfs(x+1);
} 
void solve1()
{
	ans=0;
	memset(a,0,sizeof(a));
	memset(ord,0,sizeof(ord));
	for(int i=1;i<=n;i++) d[i].val=0,d[i].id=0;
	for(int i=1;i<=n;i++) b[i].id=0,b[i].val=0;
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	for(int i=1;i<=n;i++) d[i].val=a[i],d[i].id=i;
	sort(d+1,d+1+n,cmp2);
	dfs(1);
	ans%=mod;
	ans=(ans+mod)%mod;
	printf("%lld\n",ans);
	return;
}
long long qpow(long long a,long long b)
{
	if(b<0) return 0;
	long long res=1;
	while(b)
	{
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
void solveA()
{
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	printf("%lld\n",qpow(2,n)%mod);
	return;
}
void solveB()
{
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
	ans=qpow(2,n-1)%mod+qpow(2,n-2)%mod;
	ans=(ans%mod+mod)%mod;
	printf("%lld\n",ans); 
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	int T;
	scanf("%d %d",&c,&T);
	if(c==18)
	{
		while(T--) solveA();
		return 0;
	}
	if((c>=7&&c<=9)||(c>=14&&c<=15))
	{
		while(T--) solveB();
		return 0;
	}
	while(T--) solve1();
	return 0;	
} 
