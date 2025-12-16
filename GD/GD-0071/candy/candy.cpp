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

pii a[maxn];
int n,m;

void work()
{
    /* Code */
    cin>>n>>m; int mn=1e18,tar=0,s=0;
    for(int i=1,x,y; i<=n; i++) cin>>x>>y,a[i]=mp(x,y),mn=min(mn,x+y);
    sort(a+1,a+n+1);
    for(int i=0; i<=n; i++)
    {
        s+=fir(a[i]);
        tar=max(tar,i+(m-s)/mn*2);
    }
    cout<<tar<<'\n';
    return;
}

signed main()
{
    fileio("candy.in","candy.out");
    ios::sync_with_stdio(false);
    cin.tie(0);
    int t;
    t=1;
    while(t--) work();
    return 0;
} // Cellinia Texas.