#include <bits/stdc++.h>
#define FOR(i,j,k) for(int i=(j);i<=(k);++i)
#define NFOR(i,j,k) for(int i=(j);i>=(k);--i)
#define fst first
#define sec second
using namespace std;
typedef long long ll;
int read()
{
	int s=0,w=1;
	char ch=getchar();
	while(ch<'0'||ch>'9') {if(ch=='-') w=-1;ch=getchar();}
	while(ch>='0'&&ch<='9') {s=(s<<1)+(s<<3)+ch-'0';ch=getchar();}
	return s*w;
}
void file(string s)
{
	freopen((s+".in").c_str(),"r",stdin);
	freopen((s+".out").c_str(),"w",stdout);
}
const int N=5005;

namespace modi
{
	const int mod=998244353;
	ll mulmod(ll a,ll b){return (a*b)%mod;}
}
using namespace modi;

int n,m;
int a[N];
ll ans;

ll fp(ll a,ll b)
{
	ll ret=1;
	while(b)
	{
		if(b&1) ret=mulmod(ret,a);
		a=mulmod(a,a);
		b>>=1;
	}
	return ret;
}

/*namespace bf
{
	int w[N];
	
	//bool cmp(int x,int y)
	
	void dfs2(int x,int rem)
	{
		
	}
	
	void cal()
	{
		dfs2(1,m)
	}
	
	void dfs1(int x)
	{
		if(x==n+1)
		{
			cal();
			return;
		}
		FOR(i,1,2)
		{
			w[x]=i;
			dfs1(x+1);
		}
	}
	
	void sov2()
	{
		dfs(1);
	}
}*/

namespace A
{
	
}

namespace B
{
	
}

namespace m2
{
	void sov2()
	{
		sort(a+1,a+n+1);
		ans=fp(2,n);
		if(a[n-1]+a[n-2]>=a[n]) return;
		ans-=fp(2,n-2);
	}	
}

int id;

void sov()
{
	n=read(),m=read();
	FOR(i,1,n) a[i]=read();
	//if(n<=5) bf::sov2();
	/*else*/ if(id>=7&&id<=9) m2::sov2();
	else if(id==0||id==14||id==15) m2::sov2();
	printf("%lld\n",ans);
}

int main()
{
	file("sale");
	id=read();
	int _=read();
	while(_--) sov();
	return 0;
}
/*
0 1
3 2
1 3 5

*/
/*
0 1
3 2
3 4 5

*/
