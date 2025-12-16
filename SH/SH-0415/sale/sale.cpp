#include <iostream>
#include <algorithm>
#include <cstring>
#include <cstdio> 
using namespace std;
int cid,T;
int n;
long long m;
long long a[5005],w[5005];
const long long mod=998244353;
struct node
{
	long long aa,ww;
	long long val;
	int id;
} tmp[25];
bool cmp(node x,node y)
{
	if(x.val!=y.val) return x.val>y.val;
	if(x.aa!=y.aa) return x.aa>y.aa;
	return x.id<y.id;
}
bool cmp2(long long x,long long y)
{
	return x>y;
}
long long ans=0;
long long s1[25],s2[25];
void dfs(int x)
{
	if(x>n)
	{
		memset(s1,0,sizeof(s1));
		memset(s2,0,sizeof(s2));
		int cnt1=0,cnt2=0;
		for(int i=1;i<=n;i++)
		{
			if(w[i]==1) {
				tmp[i]=node{a[i],w[i],a[i]*2,i};
				s1[++cnt1]=a[i];
			}
			if(w[i]==2) {
				tmp[i]=node{a[i],w[i],a[i],i};
				s2[++cnt2]=a[i];
			}
		}
		sort(tmp+1,tmp+n+1,cmp);
		long long res=0,sum=m;
		for(int i=1;i<=n;i++)
		{
			if(sum>=tmp[i].ww)
			{
				res+=tmp[i].aa;
				sum-=tmp[i].ww;
			}
		}
		sort(s1+1,s1+cnt1+1,cmp2);
		sort(s2+1,s2+cnt2+1,cmp2);
		for(int i=1;i<=2*n;i++) s1[i]+=s1[i-1];
		for(int i=1;i<=2*n;i++) s2[i]+=s2[i-1];
		long long maxn=0;
		for(int i=0;i<=cnt2;i++)
		{
			if(m-2*i<0) continue;
			maxn=max(maxn,s2[i]+s1[m-2*i]);
		}
		if(maxn==res) ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
void work()
{
	memset(w,0,sizeof(w));
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
long long qpow(long long x,long long y)
{
	long long ret=1;
	while(y>0)
	{
		if(y%2==1) ret=ret*x%mod;
		x=x*x%mod;
		y/=2;
	}
	return ret;
}
void work2()
{
	cout<<qpow(2,n)<<endl;
}
struct Mon
{
	long long val;
	int id;
} b[5005];
bool cmp3(Mon x,Mon y)
{
	if(x.val!=y.val) return x.val>y.val;
	return x.id<y.id;
}
bool cmp4(Mon x,Mon y)
{
	if(2*x.val>y.val) return true;
	if(2*x.val<y.val) return false;
	if(x.val>y.val) return true;
	if(x.val<y.val) return false;
	if(x.id<y.id) return true;
	return false;
}
void work3()
{
	ans=2;
	for(int i=1;i<=n;i++) b[i]=Mon{a[i],i};
	sort(b+1,b+n+1,cmp3);
	for(int i=1;i<=n;i++)
	{
		int j;
		if(i==1) j=2;
		else j=1;
		if(b[i].val>b[j].val)
		{
			if(cmp4(b[i],b[j])==false) continue;
			ans=(ans+1)%mod;
		}
		else if(b[i].val==b[j].val)
		{
			ans=(ans+1)%mod;
		}
		else if(b[i].val<b[j].val)
		{
			if(cmp4(b[i],b[j])) continue;
			ans=(ans+1)%mod;
		}
	}
	for(int i=2;i<=n;i++)
	{
		for(int j=i+1;j<=n;j++)
		{
			if(b[1].val>b[i].val+b[j].val)
			{
				if(cmp4(b[i],b[1])||cmp4(b[j],b[1])) continue;
				ans=(ans+qpow(2,n-j))%mod;
			}
			else if(b[1].val==b[i].val+b[j].val)
			{
				ans=(ans+qpow(2,n-j))%mod;
			}
			else if(b[1].val<b[i].val+b[j].val)
			{
				if(cmp4(b[i],b[1])==false&&cmp4(b[j],b[1])==false) continue;
				ans=(ans+qpow(2,n-j))%mod;
			}
		}
	}
	for(int j=3;j<=n;j++)
	{
		int i=1;
		if(b[2].val>b[i].val+b[j].val)
		{
			if(cmp4(b[i],b[2])||cmp4(b[j],b[2])) continue;
			ans=(ans+qpow(2,n-j))%mod;
		}
		else if(b[2].val==b[i].val+b[j].val)
		{
			ans=(ans+qpow(2,n-j))%mod;
		}
		else if(b[2].val<b[i].val+b[j].val)
		{
			if(cmp4(b[i],b[2])==false&&cmp4(b[j],b[2])==false) continue;
			ans=(ans+qpow(2,n-j))%mod;
		}
	}
	for(int k=3;k<=n;k++)
	{
		int i=1,j=2;
		if(b[k].val>b[i].val+b[j].val)
		{
			if(cmp4(b[i],b[k])||cmp4(b[j],b[k])) continue;
			ans=(ans+qpow(2,n-k))%mod;
		}
		else if(b[k].val==b[i].val+b[j].val)
		{
			ans=(ans+qpow(2,n-k))%mod;
		}
		else if(b[k].val<b[i].val+b[j].val)
		{
			if(cmp4(b[i],b[k])==false&&cmp4(b[j],b[k])==false) continue;
			ans=(ans+qpow(2,n-k))%mod;
		}
	}
	cout<<ans<<endl;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>cid>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(cid<=5)
		{
			work();
			continue;
		}
		if(cid==18||cid==16)
		{
			work2();
			continue;
		}
		if(cid>=7&&cid<=9)
		{
			work3();
			continue;
		}
		if(cid>=14&&cid<=15)
		{
			work3();
			continue;
		}
	}
	return 0;
}
