#include<bits/stdc++.h>

namespace LHY
{

using namespace std;

#define rep(i,s,t) for(int i=s;i<=t;++i)
#define per(i,t,s) for(int i=t;i>=s;--i)
#define eb emplace_back
#define pb push_back
#define mp make_pair
#define mtp make_tuple
#define fi first
#define se second
#define debug cerr<<"now is:"<<__FUNCTION__<<" on line "<<__LINE__<<'\n'

bool Mst;

using LL = long long;
using LD = long double;
using pii = pair<int,int>;
using tiii = tuple<int,int,int>;
using vi = vector<int>;

const int N=800010;

const LL inf=0x3f3f3f3f3f3f3f3fll;

LL n,m,ans;

struct node
{
    LL x,y;
    bool operator < (node oth) const
    {
        return x<oth.x;
    }
}z[N];

bool vis[N];

void solve()
{
    cin>>n>>m;
    rep(i,1,n) cin>>z[i].x>>z[i].y;
    sort(z+1,z+n+1);
    LL minn=inf,mini=-1;
    rep(i,1,n)
    {
        if(z[i].x+z[i].y<minn||z[i].x+z[i].y==minn&&(mini==-1||z[i].x<z[mini].x))
        {
            minn=z[i].x+z[i].y;
            mini=i;
        }
    }
    LL exV=0;
    LL ans=0;
    rep(i,1,n)
    {
        if(2*z[i].x>minn)
        {
            break;
        }
        exV=i;
    }
//    cerr<<exV<<'\n';
    //choose
    if(exV+1<=n)
    {
        LL ans1=0;
        LL sum=m;
        rep(i,1,n) vis[i]=false;
        rep(i,1,exV+1)
        {
            if(sum>=z[i].x)
            {
                sum-=z[i].x;
                ++ans1;
                vis[i]=true;
            }
        }
        ans1+=(sum/minn)*2ll;
        sum%=minn;
        if(vis[mini])
        {
            if(sum>=z[mini].y)
            {
                sum-=z[mini].y;
                ++ans1;
                if(sum>=z[mini].x||sum>=z[mini].y) debug,cerr<<"w----\n";
            }
            
        }
        else
        {
            if(sum>=z[mini].x)
            {
                sum-=z[mini].x;
                ++ans1;
                if(sum>=z[mini].y) debug,cerr<<"w----\n";
            }
        }
        ans=max(ans,ans1);
//        cerr<<ans1<<'\n';
    }
    // rep(i,1,n) if(z[i].y<=149) cerr<<z[i].x<<" "<<z[i].y<<'\n';
    //not
    if(exV<=n)
    {
        LL ans2=0;
        LL sum=m;
        rep(i,1,n) vis[i]=false;
        rep(i,1,exV)
        {
            if(sum>=z[i].x)
            {
                sum-=z[i].x;
                ++ans2;
                vis[i]=true;
            }
        }
        ans2+=(sum/minn)*2ll;
        // cerr<<ans2<<'\n';
        sum%=minn;
//        cerr<<sum<<'\n';
//        cerr<<minn<<' '<<z[mini].x<<' '<<z[mini].y<<'\n';
        if(vis[mini])
        {
            if(sum>=z[mini].y)
            {
                sum-=z[mini].y;
                ++ans2;
//                if(sum>=z[mini].x) debug,cerr<<"w----\n";
            }
            
        }
        else
        {
            if(sum>=z[mini].x)
            {
                sum-=z[mini].x;
                ++ans2;
//                if(sum>=z[mini].y) debug,cerr<<"w----\n";
            }
            
        }
        ans=max(ans,ans2);
//        cerr<<ans2<<'\n';
    }
    
    if(exV-1>=0)
    {
        LL ans2=0;
        LL sum=m;
        rep(i,1,n) vis[i]=false;
        rep(i,1,exV-1)
        {
            if(sum>=z[i].x)
            {
                sum-=z[i].x;
                ++ans2;
                vis[i]=true;
            }
        }
        ans2+=(sum/minn)*2ll;
        // cerr<<ans2<<'\n';
        sum%=minn;
//        cerr<<sum<<'\n';
//        cerr<<minn<<' '<<z[mini].x<<' '<<z[mini].y<<'\n';
        if(vis[mini])
        {
            if(sum>=z[mini].y)
            {
                sum-=z[mini].y;
                ++ans2;
//                if(sum>=z[mini].x) debug,cerr<<"w----\n";
            }
            
        }
        else
        {
            if(sum>=z[mini].x)
            {
                sum-=z[mini].x;
                ++ans2;
//                if(sum>=z[mini].y) debug,cerr<<"w----\n";
            }
            
        }
        ans=max(ans,ans2);
//        cerr<<ans2<<'\n';
    }
    cout<<ans<<'\n';
}

bool Med;

int main()
{
    clock_t Tst=clock();

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ios::sync_with_stdio(false),cin.tie(nullptr);

    solve();

    clock_t Ted=clock();

    cerr<<"T:"<<1.0*(Ted-Tst)/CLOCKS_PER_SEC<<'\n';
    cerr<<"M:"<<(&Mst-&Med)/1024.0/1024.0<<'\n';

    return 0;
}

}

int main()
{
    return LHY::main();
}
