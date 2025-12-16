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
cint N=1.02e5;
int n;
array <LL,2> a[N];
LL cal(LL C)
{
    LL t=C/(a[1][0]+a[1][1]);
    C-=t*(a[1][0]+a[1][1]);
    t*=2ll;
    if(C>=a[1][0]) t++;
    return t;
}
void main_solve()
{
    LL C0; scanf("%d%lld",&n,&C0);
    For(i,1,n) scanf("%lld%lld",&a[i][0],&a[i][1]);
    int k=1;
    For(i,1,n)
    {
        if(a[i][0]+a[i][1]<a[k][0]+a[k][1])
            k=i;
    }
    swap(a[1],a[k]);
    sort(a+2,a+n+1);
    LL ans=cal(C0);
    For(i,2,n)
    {
        C0-=a[i][0];
        stop(C0<0ll);
        get_max(ans,cal(C0)+1ll*(i-1));
    }
    printf("%lld\n",ans);
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    main_init();
    // int _; scanf("%d",&_); while(_--)
        main_solve();
    return 0;
}