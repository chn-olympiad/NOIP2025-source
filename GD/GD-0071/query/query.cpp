#include <bits/stdc++.h>

using namespace std;

#define int long long

#define fileio(x,y) freopen(x,"r",stdin),freopen(y,"w",stdout)
#define tup tuple<int,int,int>
#define pii pair<int,int>
#define fir(x) get<0>(x)
#define sec(x) get<1>(x)
#define thr(x) get<2>(x)
#define bit(x) bitset<x>
#define pb emplace_back
#define i12 __int128_t
#define mt make_tuple
#define mp make_pair
#define LL long long

const int   mod=998244353;
const int   maxn=2e5+10;

int a[maxn],sa[maxn];
int st[30][maxn];
int n,q;

int get(int l,int r) { int k=log2(r-l+1); return min(st[k][l],st[k][r-(1<<k)+1]); }

void work()
{
    /* Code */
    cin>>n;
    for(int i=1; i<=n; i++) cin>>a[i],sa[i]=sa[i-1]+a[i],st[0][i]=sa[i-1];
    for(int i=1; (1<<i)<=n; i++)
        for(int l=1,r=(1<<i); r<=n; l++,r++)
            st[i][l]=min(st[i-1][l],st[i-1][l+(1<<(i-1))]);
    cin>>q;
    for(int t=1,x,y; t<=q; t++)
    {
        cin>>x>>y;
        unsigned int res=0;
        for(int i=1; i<=n; i++)
        {
            int mx=-1e18;
            for(int r=i; r<i+y&&r<=n; r++)
            {
                int L=max(1ll,r-y+1),R=max(0ll,r-x+1);
                L=min(i+1,L),R=min(i,R);
                // cerr<<"calc "<<i<<' '<<r<<' '<<L<<' '<<R<<'\n';
                if(L<=R) mx=max(mx,sa[r]-get(L,R));
            }
            res^=(unsigned int)(i*mx);
            // cerr<<mx<<' ';
        }
        // cerr<<'\n';
        cout<<res<<'\n';
    }
    return;
}

signed main()
{
    fileio("query.in","query.out");
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    t=1;
    while(t--) work();
    return 0;
} // Cellinia Texas.