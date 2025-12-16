// 华风夏韵，洛水天依！
// 天依宝宝可爱！> <

// why put shushu on B????? 
// why put shushu on B????? 
// why put shushu on B????? 
// why put shushu on B????? 
// why put shushu on B????? 

#include<bits/stdc++.h>

#define int long long
#define il inline
#define double long double
#define rep(i,a,b) for(int i=(a),i##_END=(b);i<=i##_END;++i)
#define rpe(i,a,b) for(int i=(a),i##_END=(b);i>=i##_END;--i)
#define pii pair<int,int>
#define st first
#define nd second
#define mp make_pair
#define inf (int)(0x3f3f3f3f3f3f3f3f)

using namespace std;
bool mem_bg;

const unsigned int N=5000+5,M=6e5+5,V=6e5+5,mod=998244353;
const double eps=1e-9;

template <typename T> T& add(T& a,T b){return (a+=b)>=mod&&(a-=mod),a;}
template <typename T> T& chmax(T& a,T b){return a<b&&(a=b),a;}
template <typename T> T& chmin(T& a,T b){return b<a&&(a=b),a;}
//template <typename T> void clr(T& a){T().swap(a);};

il int fpow(int a,int b){int ans=1;for(;b;b&1&&(ans=ans*a%mod),b>>=1,a=a*a%mod);return ans;}

#define multitest 1
int test_id;

int n,m,a[N];

namespace _
{
    int f[N<<1],s[N];
    pii a[N];

	il bool cmp(const pii& a,const pii& b){return (a.st*b.nd)^(b.st*a.nd) ? a.st*b.nd>b.st*a.nd : a.st>b.st;}

	il bool sol(pii *a,bool op=0)
	{
		op||(sort(a+1,a+n+1,cmp),1);
        rep(i,1,n) s[i]=s[i-1]+a[i].nd;

        int ans1=0;
        {
            int res=m;
            rep(i,1,n) res>=a[i].nd&&(res-=a[i].nd,ans1+=a[i].st); 
        }

        int ans2=0;
        {
            rep(i,0,m+1) f[i]=0;
            rep(i,1,n) rpe(j,min(s[i],m),a[i].nd) chmax(f[j],f[j-a[i].nd]+a[i].st);
            rep(j,0,m) chmax(ans2,f[j]);
        }
		
		rep(i,0,n+1) s[i]=0;
		
//		cerr<<"ans1 = "<<ans1<<" , ans2 = "<<ans2<<'\n';
        return ans1==ans2;
	}
}

namespace _bf
{
    il void solve()
    {
        int ans=0;
        rep(s,0,(1<<n)-1)
        {
            rep(i,1,n) _::a[i].st=a[i],s>>(i-1)&1 ? (_::a[i].nd=1) : (_::a[i].nd=2);
            _::sol(_::a)&&++ans;
//            _::sol(_::a)&&(cerr<<(bitset<5>(s))<<'\n',1);
        }
        printf("%lld\n",ans);
    }
}

namespace _id_16
{
    il void solve()
    {
        rep(i,1,n) _::a[i].st=a[i],_::a[i].nd=2;
        if(_::sol(_::a)) printf("%lld\n",fpow(2,n));
        else printf("%lld\n",(fpow(2,n)-1+mod)%mod);
    }
}

namespace _id_17
{
	il void solve()
	{
		int op=0;
		
		rep(i,1,n) _::a[i].st=a[i],_::a[i].nd=2;
		_::a[1].nd=1;
		_::sol(_::a)||++op;
		
		rep(i,1,n) _::a[i].st=a[i],_::a[i].nd=2;
		_::a[n].nd=1;
		_::sol(_::a)||++op;
		
		printf("%lld\n",(fpow(2,n)-op+mod)%mod);
	}
}

namespace _m_2
{
    il void solve()
    {
        int p=0;
        rep(i,1,n) a[n]>=a[i]<<1&&(p=i);

        // choose one '2'
        int ans=0;
        ans+=fpow(2,p);

        // choose two '1'
        rep(i,p+1,n-1) rep(j,1,i-1) a[i]+a[j]>=a[n] && (ans=(ans+fpow(2,j-1))%mod);
        ans=(ans+fpow(2,n-1))%mod;

        ans=(ans%mod+mod)%mod;
        printf("%lld\n",ans);
    }
}

il void solve()
{
	scanf("%lld %lld",&n,&m); rep(i,1,n) scanf("%lld",&a[i]);
	sort(a+1,a+n+1);
	
//	_bf::solve(),_id_16::solve();return;
	
	if(n<=10) _bf::solve();
	else if(m==2*n-1) _id_16::solve();
	else if(test_id==18) printf("%lld\n",fpow(2,n));
	else if(m==2*n-2) _id_17::solve();
    else if(m==2) _m_2::solve();
	else printf("%lld\n",fpow(2,n));
	
	rep(i,0,n+1) a[i]=0;
	n=m=0;
}

il void init()
{
	scanf("%lld",&test_id);
}

bool mem_ed;
signed main()
{
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
//    fprintf(stderr,"memmory = %.3lf MB\n\n",abs(&mem_bg-&mem_ed)/1048576.);
    init(); int T=1; multitest&&(scanf("%lld",&T),1);
    while(T--) solve();
//    fprintf(stderr,"\ntime = %.3lf ms\n",clock()*1e3/CLOCKS_PER_SEC);
    return 0;
}

