#include<cstdio>
#include<algorithm>
#include<functional>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
constexpr int N=5e4+5,LogN=18,K=100;
constexpr ll LLINF=0x3fffffff;
template<typename Tx,typename Ty>struct monotone
{
	struct node
	{
		int x;
		ll y;
	}q[N];
	int qf,qr;
	void init(){qf=qr=0;}
	void push(int x,ll y)
	{
		while(qf<qr&&Ty()(q[qr-1].y,y))--qr;
		q[qr++]={x,y};
	}
	void pop(int x)
	{
		while(qf<qr&&Tx()(q[qf].x,x))++qf;
	}
	ll front(){return q[qf].y;}
};
typedef less<int> L;typedef greater<int> G;
typedef less<ll> Ll;typedef greater<ll> Gl;
monotone<L,Gl> q0;
monotone<G,Ll> q1;
monotone<L,Ll> q2;
monotone<G,Ll> q3;
int n;
ll a[N],fl[N],fr[N];
void calc(int l,int r,ll *o)
{
	if(l==r)return;
	--r;
	q0.init();q1.init();q2.init();q3.init();
	F(i,0,l-1)fr[i]=-LLINF;
	F(i,l-1,n)
	{
		q0.push(i+1-l,a[i+1-l]);
		q0.pop(i+1-r);
		fr[i]=a[i+1]-q0.front();
	}
	for(int i=n;~--i;)
	{
		q3.push(i,fr[i]);
		q3.pop(i+(l-1));
		o[i]=max(o[i],q3.front());
	}
	F(i,n-l+1,n)fl[i]=-LLINF;
	for(int i=n-l+1;~--i;)
	{
		q1.push(i+l,a[i+l]);
		q1.pop(i+r);
		fl[i]=q1.front()-a[i];
	}
	F(i,0,n)
	{
		q2.push(i,fl[i]);
		q2.pop(i-(l-1));
		o[i]=max(o[i],q2.front());
	}
}
int m,sm[N][LogN];
bool cc[K];
ll sa[LogN][N],cl[K][N],ans[N];
int main()
{
#ifndef LOCAL
#ifndef ONLINE_JUDGE
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
#endif
#endif
	scanf("%d",&n);
	F(i,0,n)scanf("%lld",&a[i+1]),a[i+1]+=a[i];
	while((2<<m)<=n)++m;
	F(i,0,m)F(j,0,n)sa[i][j]=-LLINF;
	F(i,0,m)calc(1<<i,2<<i,sa[i]);
	F(i,0,n)
	{
		for(int j=m;~--j;)
		{
			int &z=sm[i][j]=sm[i][j+1];
			while(z&&sa[__builtin_ctz(z)][i]<sa[j][i])z&=z-1;
			z|=1<<j;
		}
	}
	int q;scanf("%d",&q);
	while(q--)
	{
		int l,r;scanf("%d%d",&l,&r);++r;
		F(i,0,n)ans[i]=-LLINF;
		if(2*l<r)
		{
			int bl=l==1?0:1+(31^__builtin_clz(l-1)),br=31^__builtin_clz(r);
			if(bl<br)F(i,0,n)ans[i]=sa[31^__builtin_clz(sm[i][bl]&((1<<br)-1))][i];
			if(l<(1<<bl))
			{
				if(l<K)
				{
					if(!cc[l])
					{
						F(i,0,n)cl[l][i]=-LLINF;
						calc(l,1<<bl,cl[l]);
						cc[l]=true;
					}
					F(i,0,n)ans[i]=max(ans[i],cl[l][i]);
				}
				else calc(l,1<<bl,ans);
			}
			calc(1<<br,r,ans);
		}
		else calc(l,r,ans);
		ull hash=0;
		F(i,0,n)hash^=(i+1ull)*ans[i];
		printf("%llu\n",hash);
	}
	return 0;
}
