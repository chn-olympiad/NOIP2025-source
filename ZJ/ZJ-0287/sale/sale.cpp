#include<bits/stdc++.h>
using namespace std;
// The problem is good, although I cannot get all pts.
// AFO.
namespace myns
{
    typedef long long ll;
    const ll MOD=998244353;
    const ll maxn=5007;
    ll ksm(ll a,ll b)
    {
        ll ans=1;
        while(b)
        {
            if(b&1)
            {
                ans=ans*a%MOD;
            }
            a=a*a%MOD;
            b>>=1;
        }
        return ans;
    }
    ll inv(ll a)
    {
        return ksm(a,MOD-2);
    }
    namespace BF18
    {
        void solve()
        {
            ll T; cin>>T;
            while(T--)
            {
                ll n,m; cin>>n>>m;
                for(int i=1;i<=n;++i)
                {
                    ll t; cin>>t;
                }
                cout<<ksm(2,n)<<"\n";
            }
        }
    }
    namespace BF5
    {
        struct node
        {
            ll preval;
            ll val;
            ll xjb;
            node(ll p=0,ll v=0,ll x=0):preval(p),val(v),xjb(x){}
            bool operator<(const node nd)const
            {
                return xjb>nd.xjb||(xjb==nd.xjb&&val>nd.val);
            }
        };
        void solve()
        {
            ll T; cin>>T;
            while(T--)
            {
                ll n,m; cin>>n>>m;
                ll ans=0;
                ll arr[maxn];
                memset(arr,0,sizeof(arr));
                for(int i=0;i<n;++i)
                {
                    cin>>arr[i];
                }
                node car[maxn];
                // dp[i][j]: [0,i] use $j money max ans
                ll dp[13][30];
                for(ll k=0;k<(1<<n);++k)
                {
                    for(int i=0;i<n;++i)
                    {
                        if(k&(1<<i))
                        {
                            car[i].val=2;
                        }
                        else
                        {
                            car[i].val=1;
                        }
                        car[i].preval=arr[i];
                        car[i].xjb=car[i].preval*(3-car[i].val);
                    }
                    sort(car,car+n);
                    for(int i=0;i<13;++i)
                    {
                        for(int j=0;j<30;++j)
                        {
                            dp[i][j]=-1;
                        }
                    }
                    // beibao
                    dp[0][0]=0;
                    if(car[0].val<=m)
                    {dp[0][car[0].val]=car[0].preval;}
                    for(int i=1;i<=n;++i)
                    {
                        for(int j=0;j<=m;++j)
                        {
                            bool notcho=dp[i-1][j]!=-1;
                            bool cho=(j>=car[i].val)&&(dp[i-1][j-car[i].val]!=-1);
                            if(notcho)
                            {
                                if(cho)
                                {
                                    dp[i][j]=max(dp[i-1][j],dp[i-1][j-car[i].val]+car[i].preval);
                                }
                                else
                                {
                                    dp[i][j]=dp[i-1][j];
                                }
                            }
                            else
                            {
                                if(cho)
                                {
                                    dp[i][j]=dp[i-1][j-car[i].val]+car[i].preval;
                                }
                            }
                        }
                    }
                    auto fdans=*(max_element(dp[0],dp[0]+13*30));
                    // tanxin
                    ll txans=0;
                    ll use=0;
                    for(int i=0;i<n;++i)
                    {
                        if(car[i].val+use<=m)
                        {
                            txans+=car[i].preval;
                            use+=car[i].val;
                        }
                    }
                    // cout<<txans<<' '<<fdans<<'\n';
                    if(txans==fdans)
                    ans++;
                }
                cout<<ans%MOD<<'\n';
            }
        }
    }
    namespace BF791415
    {
        void solve()
        {
            ll T; cin>>T;
            while(T--)
            {
                ll ans=0;
                ll n,m; cin>>n>>m;
                ll arr[maxn];
                memset(arr,0,sizeof(arr));
                for(int i=1;i<=n;++i)
                {
                    cin>>arr[i];
                }
                sort(arr+1,arr+1+n);
                // Choose the first 1
                for(int i=1;i<=n;++i)
                {
                    // arr[i]=arr[n],must right
                    if(arr[i]==arr[n])
                    {
                        ans=(ans+ksm(2,i-1))%MOD;
                        continue;
                    }
                    // Choose arr[n]
                    if(arr[i]*2<=arr[n])
                    {
                        ans=(ans+ksm(2,i-1))%MOD;
                        continue;
                    }
                    // Choose the second 1
                    for(int j=1;j<i;++j)
                    {
                        int k=n;
                        // if right
                        if(arr[i]+arr[j]>=arr[n])
                        {
                            ans=(ans+ksm(2,j-1))%MOD;
                        }
                    }
                }
                cout<<ans+1<<'\n';
            }
        }
    }
    int MAIN()
    {
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
        ios::sync_with_stdio(0),cin.tie(0);
        ll c; cin>>c;
        if(c==18)
        {
            BF18::solve();
        }
        else if(c<=5)
        {
            BF5::solve();
        }
        else if((7<=c&&c<=9)||(c==14)||(c==15))
        {
            BF791415::solve();
        }
        // cerr<<clock()<<' '<<CLOCKS_PER_SEC;
        return 0;
    }
}
int main()
{
    myns::MAIN();
    return 0;
}