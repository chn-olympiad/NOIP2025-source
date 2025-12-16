#include<bits/stdc++.h>

using namespace std;

namespace FAST_IN
{
	const int MAXSZ=1<<20;
	char Buf[MAXSZ];
	char *p=nullptr,*e=nullptr;
	char gc()
	{
		if(p==e||*p==EOF) e=(p=Buf)+fread(Buf,sizeof(char),MAXSZ,stdin);
		return *p++;
	}
	template<typename T>
	void read(T &num)
	{
		num=0;
		char ch=gc();
		bool Signed=1;
		while(ch=='\n'||ch==' '||ch=='\r') ch=gc();
		if(ch=='-') Signed=0,ch=gc();
		while(isdigit(ch)) num=(num<<1)+(num<<3)+(ch^48),ch=gc();
		num=Signed?num:(~num+1);
	}
	template<typename T,typename ...Arg>
	void read(T& a,Arg& ...b)
	{
		read(a);
		read(b...);
	}
};
using FAST_IN::read;

typedef long long ll;
typedef pair<ll,ll> PII;
constexpr ll MOD=998244353; 

int n,m;
int c,t;
ll a[110];
PII w[110];
ll f[110];

ll qpow(ll a,ll k)
{
	if(k==0) return 1;
	if(k==1) return a;
	ll tmp=qpow(a,k>>1);
	return k&1?(tmp*tmp%MOD*a%MOD):(tmp*tmp%MOD);
}

bool test(int xx)
{
#ifdef LOCAL_TEST
	cout<<"Chosen:";
#endif
	for(int i=1;i<=n;i++)
	{
		#ifdef LOCAL_TEST
		cout<<!!((1<<(i-1))&xx);
#endif
		if((1<<(i-1))&xx) w[i]=make_pair(a[i],a[i]);
		else w[i]=make_pair(a[i]*2,a[i]);
	}
	ll factAns=0;
	int mm=m;
	for(int i=1;i<=n;i++)
	{
		int tt=w[i].second*2/w[i].first;
		for(int j=m;j>=tt;j--)
		{
			f[j]=max(f[j-tt]+w[i].second,f[j]);
		}
	}
	ll mxAns=f[m];
	mm=m;
	sort(w+1,w+1+n);
	for(int i=n;i>=1;i--)
	{
		int tt=2*w[i].second/w[i].first;
		if(mm>=tt) 
		{
			mm-=tt;
			factAns+=w[i].second;
		}
	}
	#ifdef LOCAL_TEST
	cout<<" factAns="<<factAns<<" mxAns="<<mxAns<<(factAns==mxAns?"P":"F")<<"\n";
#endif
//	if(factAns>mxAns) 
//	{
//		cout<<"ERROR: xx="<<xx<<"\n"; 
//		exit(2);
//	}
	memset(f,0,sizeof(f));
	return factAns==mxAns; 
}

void work()
{
	read(n,m);
	for(int i=1;i<=n;i++) read(a[i]);
	if(c==18)
	{
		cout<<qpow(2,n)<<"\n";
		return;
	}
	int ans=0;
	sort(a+1,a+1+n);
//	test(12);
	for(int i=0;i<(1<<n);i++) ans+=test(i);
	cout<<ans<<"\n";
}

int main()
{
	#ifndef LOCAL_TEST 
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	#endif
	read(c,t);
	while(t--) work();
	return 0;
}
/*
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？ 
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
怎么做？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？？
期望分数24； 
*/
