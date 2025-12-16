#include <cstdio>
#include <cstring>
#include <algorithm>
#include <vector>
typedef unsigned long long ull;
typedef long long ll;
const ull N=5010,md=998244353;
ull c,T,n,m,a[N],ans;
ull fac[N],ifc[N],pw[N],spw[N];
ull fp(ull a,ull b) { ull res=1; for(;b;b>>=1,a=a*a%md) if(b&1) res=res*a%md; return res; }
ull C(ull n,ull m) { return n>=m?fac[n]*ifc[m]%md*ifc[n-m]%md:0; }
ull w[N],rk[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%llu%llu",&c,&T);
	n=5000;fac[0]=1;pw[0]=1;
	for(ull i(1);i<=n;++i) pw[i]=pw[i-1]*2%md;
	for(ull i(1);i<=n;++i) fac[i]=fac[i-1]*i%md;
	ifc[n]=fp(fac[n],md-2);
	for(ull i(n);i>=1;--i) ifc[i-1]=ifc[i]*i%md;
	spw[0]=1;
	for(ull i(1);i<=n;++i) spw[i]=spw[i-1]+pw[i-1],spw[i]%=md;
	while(T--)
	{
		scanf("%llu%llu",&n,&m);ans=0;
		for(ull i(1);i<=n;++i) scanf("%llu",&a[i]);
		if(m==1)
		{
			printf("%llu\n",pw[n]);
			continue;
		}
		std::sort(a+1,a+n+1);
		std::reverse(a+1,a+n+1);
		a[n+1]=0;
		for(ull i(1);i<=n;++i)
		{
			for(ull k(i-1),j(n+1);k;--k)
			{
				if(a[i]*2<=a[k]) break;
				if(m+1>i+k) continue;
				while(a[j]<a[k]-a[i]) --j;
				ans+=C(i-2,m-1-k)*spw[n-j]%md;
				ans%=md;
			}
		}
		printf("%llu\n",(pw[n]+md-ans)%md);
	}
	return 0;
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302


49/1 33/2 25/2 24/1 24/2
1 2(2)1(2)

i=4,j=6,k=3


1 1
5 5
24 24 25 33 49

1 1
5 5
49 33 25 24 24

k  i  ~  ~  ~  j

insert a_0=0

sum w<m-1 => select all candy => sum a_i is the best
sum w=m-1 => the rest is all w_i=2
case 1: all w=2
 sum a_i is the best
case 2: i is the last w_i=1,j is the first rest (2a_i>a_j)
 sum a_i is the best <=> a_j<a_i


last for sum w<m-2, R is right
1) sum w=m-2:
 choose 2* w_i=1 or 1* w_i=2
 the best is (a_i,1),(a_j,1),(a_k,2) (a_i>a_j)
 1.1) 2a_i>a_k:
  R will choose a_i+a_j
  right <=> a_i+a_j>=a_k, a_j>=a_k-a_i
 1.2) 2a_i<=a_k:
  R will choose a_k
  right <=> a_i+a_j<=a_k <= a_i+a_i<=a_k <= True
  R must be right
2) sum w=m-1:
 R must be right

R is wrong <=> R last chosen (a_i,1) and (a_j,1) (a_i>a_j), which s.t. a_i+a_j<a_k (a_k,2)

 => 2a_i>a_k>a_i+a_j


[1,p1] a_t>=2a_i => w_t=1 or 2
(p1,k) 2a_i>a_t>=a_i,(a_t,w_t)<(a_k,w_k) => w_t=1
(k,i) 2a_i>a_t>=a_i => w_t=1 or other
(k,n]/{i,j} a_k/w_k>=a_t/w_t => w_t=2 or other
(i,k/2)/{j} can't w_t=1
(k/2,n] w_t=1 or 2


2i>k>i>j>k/2

[1,2i] w_t=1 or 2
(2i,k) w_t=1 or 2
(k,i) w_t=1 or 2
(i,j) w_t=2
(j,n] w_t=1 or 2

[1,2i] w_t=1 or 2
(2i,k) w_t=1 or 2
(k,i) w_t=1 or 2
(i,j) w_t=2
(j,n] w_t=1 or 2

2i>=2j>k>i>j>k/2

w'[1,2i]+w'(2i,k)+w'(k,i)+w'(i,j)=m-2
C(p1,1/2)+C(k-p1-1,1/2)+C(i-k-1,1/0)=m-2
C(-1+i-1,1/0)=m-2-(k-1)

w'_[1,2i]+w'_(2i,k)+w'_(k,i)=m-2
w'_[1,2i]+w'_(k,i)=m-2-(k-1)
*/
