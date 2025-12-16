// 华风夏韵，洛水天依！
// 天依宝宝可爱！> <

#include<bits/stdc++.h>

#define int long long
#define ull unsigned long long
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

const int N=5e4+5,M=1024+5,V=6e5+5,mod=998244353;
const double eps=1e-9;

template <typename T> T& add(T& a,T b){return (a+=b)>=mod&&(a-=mod),a;}
template <typename T> T& chmax(T& a,T b){return a<b&&(a=b),a;}
template <typename T> T& chmin(T& a,T b){return b<a&&(a=b),a;}
//template <typename T> void clr(T& a){T().swap(a);};

#define multitest 0

int n,a[N],s[N],Q,ans[M];
struct query{int l,r,id;} q[M];

namespace _bf
{
	struct __segt
    {
        #define mid (l+r>>1)
        
        int v[N<<2],res[N];
        int n,L,R,K;

        il void build(int l,int r,int pos)
        {
            v[pos]=-inf;
            if(l==r) return res[l]=-inf,void();
            build(l,mid,pos<<1),build(mid+1,r,pos<<1|1);
        }
        il void bui(int _n){n=_n; build(1,n,1);}

        il void update(int l,int r,int pos)
        {
            if(l>=L&&r<=R) return chmax(v[pos],K),void();
            L<=mid&&(update(l,mid,pos<<1),1),R>mid&&(update(mid+1,r,pos<<1|1),1);
        }
        il void upd(int l,int r,int k){L=l,R=r,K=k; update(1,n,1);}

        il void query(int l,int r,int pos)
        {
            if(l==r) return res[l]=v[pos],void();
            chmax(v[pos<<1],v[pos]),chmax(v[pos<<1|1],v[pos]);
            query(l,mid,pos<<1),query(mid+1,r,pos<<1|1);
        }
        il void q(){query(1,n,1);}

        #undef mid
    } tr;

    vector <int> f[N];
    int ans[N],out[N];
    ull qaq[50][50];

    il void solve()
    {
        int l=n,r=1; rep(i,1,Q) chmin(l,q[i].l),chmax(r,q[i].r);
        rep(len,l,r)
        {
            tr.bui(n);
            rep(i,1,n-len+1) tr.upd(i,i+len-1,s[i+len-1]-s[i-1]);
            tr.q();
            f[len].resize(n+5);
            rep(i,1,n) f[len][i]=tr.res[i];
            
//            cerr<<"len = "<<len<<'\n';
//            rep(i,1,n) cerr<<f[len][i]<<" \n"[i==n]; 
        }

        if(n<=3000&&Q<=50)
        {
            ull res,tmp;
            rep(i,1,Q)
            {
            	rep(x,1,n) ans[x]=-inf;
//            	cerr<<"i = "<<i<<" -----------------\n";
                rep(j,q[i].l,q[i].r) rep(x,1,n) chmax(ans[x],f[j][x]);//,cerr<<ans[x]<<" \n"[x==n];
//            	rep(x,1,n) cerr<<ans[x]<<" \n"[x==n];
                res=0; rep(x,1,n) tmp=(ull)(x)*(ull)(ans[x]),res^=tmp;
                cout<<res<<'\n';
            }
        }
        
        else
        {
        	ull tmp,res;
        	rep(lt,1,r) 
        	{
        		rep(i,1,n) out[i]=-inf;
        		rep(rt,lt,r)
				{
	        		rep(i,1,n) chmax(out[i],f[rt][i]);
	                res=0; rep(x,1,n) tmp=(ull)(x)*(ull)(out[x]),res^=tmp;
	                qaq[lt][rt]=res;
				}
			}
			
            rep(i,1,Q) cout<<qaq[q[i].l][q[i].r]<<'\n';
		}
    }
}

il void solve()
{
	scanf("%lld",&n); rep(i,1,n) scanf("%lld",&a[i]),s[i]=s[i-1]+a[i];
	scanf("%lld",&Q); rep(i,1,Q) scanf("%lld %lld",&q[i].l,&q[i].r),q[i].id=i;
	
	_bf::solve();
	
//	if(n<=3000&&Q<=50) _bf::solve();
//	else
//	{
//		int mx=0; rep(i,1,Q) chmax(mx,q[i].r);
//		if(mx<=32) _bf::solve();
//		else _bf::solve();
//	}
}

il void init()
{

}

bool mem_ed;
signed main()
{
    freopen("query.in","r",stdin),freopen("query.out","w",stdout);
//    fprintf(stderr,"memmory = %.3lf MB\n\n",abs(&mem_bg-&mem_ed)/1048576.);
    init(); int T=1; multitest&&(scanf("%lld",&T),1);
    while(T--) solve();
//    fprintf(stderr,"\ntime = %.3lf ms\n",clock()*1e3/CLOCKS_PER_SEC);
    return 0;
}


