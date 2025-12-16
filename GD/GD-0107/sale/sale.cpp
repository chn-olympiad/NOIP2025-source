#include <algorithm>
#include <fstream>
#include <vector>
#include <string>
#include <bitset>
#include <array>
#include <set>
#include <map>

using namespace std;

#define fori(i,a,b) for(int i=(a);i<=(b);i++)
#define fori0(i,a,b) for(int i=(a);i<(b);i++)
#define ford(i,a,b) for(int i=(a);i>=(b);i--)
#define rgall(a) (a).begin(),(a).end()
#define rgany(a,l,r) (a).begin()+(l),(a).begin()+(r)
#define rgcnt(a,n) rgany(a,0,n)
#define rgo1(a,n) rgany(a,1,n+1)
#define fr first
#define sc second

typedef long long ll;

ifstream cin("sale.in");
ofstream cout("sale.out");

constexpr ll                p=998244353;
constexpr int               N=5005;
array<array<ll,N+1>,N<<1|1> dp;
array<ll,N+1>               va,p2,fac,ifac,invs;

array<pair<ll,int>,N+1> vb;
array<vector<ll>,3> vc;

inline ll C(int n,int m)
{
    return n<m||m<0?0:fac[n]*ifac[m]%p*ifac[n-m]%p;
}
inline ll f(int n,int m)
{
    if(n<0||m<0)
        return 0;
    return dp[n][m];
}

bool brute_force(int n,int m)
{
    fori(i,1,n)
        vb[i].fr=va[i];
    vc[1].clear(),vc[2].clear();
    fori(i,1,n)
        vc[vb[i].sc].push_back(va[i]);
    sort(rgall(vc[1]),greater<ll>());
    sort(rgall(vc[2]),greater<ll>());
    sort(rgo1(vb,n),[](pair<ll,int> a,pair<ll,int> b){return make_pair(a.fr*b.sc,a.sc)>make_pair(b.fr*a.sc,b.sc);});
    ll ans0=0,ans1=0;
    fori(j,0,vc[1].size())
        fori(k,0,vc[2].size())
            if(j+k+k<=m)
            {
                ll ans2=0;
                fori0(jj,0,j)
                    ans2+=vc[1][jj];
                fori0(kk,0,k)
                    ans2+=vc[2][kk];
                ans0=max(ans0,ans2);
            }
    // int ans3=0,ans4=-1;
    fori(i,1,n)
        if(m>=vb[i].sc)
        {
            m-=vb[i].sc,ans1+=vb[i].fr;
            // if(vb[i].sc==1)
            //     ans3=vb[i].fr;
            // else
            //     ans4=vb[i].fr;
        }
    // cout<<vc[1].size()<<' '<<ans0<<' '<<ans1<<'|';
    // if(ans1!=ans0)
    //     cout<<ans3<<','<<ans4<<'|';
    return ans1!=ans0;
}

int main()
{
    ios::sync_with_stdio(false);
    // cout<<sizeof(dp)/1048576<<endl;
    fori(i,p2[0]=1,N)
        p2[i]=p2[i-1]*2%p;
    invs[1]=fac[0]=fac[1]=ifac[1]=ifac[0]=1;
    fori(i,2,N)
        invs[i]=(p-p/i)*invs[p%i]%p,ifac[i]=ifac[i-1]*invs[i]%p,fac[i]=fac[i-1]*i%p;
    dp[1][1]=dp[0][0]=1;
    fori(i,2,N<<1)
        fori(j,1,min(i,N))
            dp[i][j]=(dp[i-2][j-1]+dp[i-1][j-1])%p;
    int testcnt;
    cin>>testcnt>>testcnt;
    while(testcnt--)
    {
        int n,m;
        cin>>n>>m;
        fori(i,1,n)
            cin>>va[i];
        if(m==1)
        {
            cout<<p2[n]<<'\n';
            continue;
        }
        ll ans0=p2[n];
        fori0(i,0,1<<n)
        {
            fori(j,1,n)
                vb[j].sc=1+(i>>j-1&1);
            if(brute_force(n,m))
            {
                --ans0;
                // fori(j,1,n)
                //     cout<<(1+(i>>j-1&1))<<' ';
                // cout<<endl;
            }
        }
        cout<<ans0<<endl;
        // sort(rgo1(va,n));
        // ll ans=0;
        // fori(i,1,n-1)//a
        // {
        //     int d=n-i-1;
        //     // fori(j,1,n)
        //     //     if(2*va[i]<=va[j])
        //     //         ++d;
        //     fori(j,i+1,n)//c
        //     {
        //         if(2*va[i]<=va[j])
        //             continue;
        //         // int d0=0;
        //         // fori(k,j+1,n)
        //         //     if(va[k]<2*va[i])
        //         //         ++d;
        //         int a=va[i],c=va[j];
        //         fori(k,1,i-1)
        //         {
        //             int b=va[k];
        //             if(a+b>=c)
        //                 continue;
        //             ll ans0=0;
        //             fori(l,0,j-i-1)
        //                 ans0+=C(j-i-1,l)*f(m-2-l,d)%p;
        //             // cout<<i<<' '<<j<<' '<<k<<' '<<ans0<<'\n';
        //             ans+=ans0*p2[k-1]%p;
        //         }
        //         ll ans0=0;
        //         fori(l,0,j-i-1)
        //             ans0+=C(j-i-1,l)*f(m-2-l,d)%p;
        //         cout<<i<<' '<<j<<' '<<ans0<<'\n';
        //         ans+=ans0;
        //         // ll ans0=0;
        //         // fori(l,0,j-i-1)
        //         //     ans0+=C(j-i-1,l)*f(m-2-l-d0,d)%p;
        //         // int bi=lower_bound(rgo1(va,n),c-a)-va.begin()-1;
        //         // ans+=ans0%p*p2[min(bi,i-1)]%p;
        //     }
        // }
        // cout<<(p2[n]-ans%p+p)%p<<'\n';
    }
    return 0;
}
//9:04
/*
1: .....|b a .....
2: ......|c .....
if a+b<c but a is before c,R is tricked choose a+b and stop
b<c-a
a+b<c<2a

a before c:2a>c

original : .... b .... (c/2) .... a ..... c ....(2a).....
           ????   2222       2222   ?????   ????    ?????
                  pre b      pre c          after a after a

c/2<=d<=a : 2
c/2<=d/2<=a : 1

... b ..... c a ...
... 1 (222) 2 1 ...
??? |         | sum=m-2
2^len

another situation: 2a>c,

original : .... .... (c/2) .... a ..... c .... (2a) .....
           2222 2222       2222   ?????   ????      ?????
                pre c      pre c          after a   after a

....... c a ...
(22222) 2 1 ...
        | sum=m-2
chose a instead of c.
*/