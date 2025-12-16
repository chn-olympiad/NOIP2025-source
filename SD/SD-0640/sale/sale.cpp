#include<bits/stdc++.h>
#define int long long
#define u unsigned
#define lf long louble
#define pii pair<int,int>
#define INT_MAX 0x7fffffff
#define LL_INT_MAX 0x7fffffffffffffffll
#define max(a,b) ((a)>(b)?(a):(b))
#define min(a,b) ((a)<(b)?(a):(b))
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout);
using namespace std;
namespace io
{
	template<typename T> inline void iread(T &x)
	{
		x=0; int w=1; char c=' ';
		while(!isdigit(c)&&c!='-') c=getchar();
		if(c=='-'){w=-1; c=getchar();}
		while(isdigit(c)){x=x*10-'0'+c;c=getchar();}
		x*=w;
	}
	template<typename T> inline void write(T x)
	{
		if(x>=10) write(x/10);
		putchar(x%10+'0');
	}
}
using io::iread;
using io::write;
#define mod 998244353
const int N=5005;
int c,n,m,T;
int a[N];
pii b[N];
int qpow(int n,int k)
{
	int sum=1;
	while(k)
	{
		if(k&1) sum=sum*n%mod;
		n=n*n%mod;
		k>>=1;
	}
	return sum;
}
#define fi first
#define se second
int w[N];
pair<int,pii > gg[N];
bool cmp1(pair<int,pii > a,pair<int,pii > b)
{
	if(a.fi==b.fi&&a.se.fi==b.se.fi) return a.se.se<b.se.se;
	if(a.fi==b.fi) return a.se.fi>b.se.fi;
	return a.fi>b.fi;
}
bool cmp2(pii a,pii b)
{
	return a>b;
}
vector<int> v1,v2;
bool check()
{
	for(int i=1;i<=n;++i)
		gg[i]={b[i].fi/w[i],{b[i].fi,i}};
	sort(gg+1,gg+n+1,cmp1);
	int tmp=m,cur=0;
	for(int i=1;i<=n&&tmp>=1;++i)
		if(tmp>=gg[i].se.fi/gg[i].fi)
			tmp-=gg[i].se.fi/gg[i].fi,cur+=gg[i].se.fi;
	tmp=m;
	int maxn=0,l=v1.size();
	int fi1=(l>1?1:0),se1=(l>2?2:0);
	v2.clear();
	for(int i=1;i<=n&&tmp>=1;++i)
	{
		if(w[i]==1)
		{
			maxn+=b[i].fi;
			--tmp;
			fi1=se1;
			if(se1==l-1) se1=0;
			if(se1!=0) ++se1;
		}
		else
		{
			if(b[i].fi>=b[v1[fi1]].fi+b[v1[se1]].fi&&tmp>=2)
			{
				maxn+=b[i].fi;
				tmp-=2;
			}
			else
				v2.emplace_back(b[i].fi);
		}
	}
	int it=0,l2=v2.size();
	while(tmp>=2&&it<l2) tmp-=2,maxn+=v2[it++];
	return cur==maxn;
}
int ans=0;
void dfs(int s)
{
	if(s==n+1)
	{
		if(check())
			++ans;
		return ;
	}
	w[s]=1;
	v1.push_back(s);
	dfs(s+1);
	v1.pop_back();
	w[s]=2;
	dfs(s+1);
}
bool test17()
{
	if(n==1) return false;
	if(b[n].fi>b[n-1].fi/2) return true;
	return false;
}
signed main()
{
	file("sale");
	cin>>c>>T;
	while(T--)
	{
		v1.clear(); ans=0;
		iread(n);
		iread(m);
		b[0]=b[n+1]={0x80000000,0};
		for(int i=1;i<=n;++i)
			iread(a[i]),b[i]={a[i]*2,i};
		sort(b+1,b+n+1,cmp2);
		if(c==16)
		{
			cout<<qpow(2,n)<<'\n';
			continue;
		}
		if(c==17)
		{
			cout<<qpow(2,n)-(test17()?1:0)<<'\n';
			continue;
		}
		v1.emplace_back(0);
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 3 5

6
*/
