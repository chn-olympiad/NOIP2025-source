#include <bits/stdc++.h>
#define For(e,e1,e2) for(int e=(e1);e<=(e2);e++)
#define For_(e,e1,e2) for(int e=(e1);e<(e2);e++)
#define Rof(e,e1,e2) for(int e=(e2);e>=(e1);e--)
#define Rof_(e,e1,e2) for(int e=(e2);e>(e1);e--)
#define LL long long
#define ULL unsigned long long
#define DB double
#define cint const int
#define cLL const long long
#define exc(e) if(e) continue
#define stop(e) if(e) break
#define ret(e) if(e) return 
#define vct vector
#define pb push_back
#define sz(ev) ((int)ev.size())
#define y0 yy00
#define y1 yy11
using namespace std;

void get_max(LL &w1,cLL w2)
{
    if(w2>w1) w1=w2;
}
void get_min(LL &w1,cLL w2)
{
    if(w2<w1) w1=w2;
}
void main_init()
{

}
cint N=5.01e4;
int n;
cLL inf=1e18;
LL a[N],c[N];
void main_solve()
{
    scanf("%d",&n);
    For(i,1,n) scanf("%lld",&a[i]);
    For(i,1,n) a[i]+=a[i-1];
    int Q; scanf("%d",&Q);
    while(Q--)
    {
        int l,r; scanf("%d%d",&l,&r);
        For(i,1,n) c[i]=-inf;
        For(i,1,n)
        {
            LL mx=-inf;
            Rof(j,i,min(i+r-1,n))
            {
                if(j-i+1>=l)
                {
                    LL w=a[j]-a[i-1];
                    if(w>mx) mx=w;
                }
                if(mx>c[j]) c[j]=mx;
            }
        }
        ULL ans=0;
        For(i,1,n) ans^=(ULL)c[i]*i;
        printf("%llu\n",ans);
    }
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    main_init();
    // int _; scanf("%d",&_); while(_--)
        main_solve();
    return 0;
}