#include <bits/stdc++.h>
using namespace std;

#define int long long

#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define TIMESTAMP cerr<<fixed<<setprecision(3)<<(double)clock()/CLOCKS_PER_SEC<<"s"<<endl;
#define _rep(i,a,b) for (int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for (int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for (int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for (int i=(a);i>=(b);c)
#define _iter(it,a) for (auto it=a.begin();it!=a.end();++it)
#define _graph(i,u) for (int i=h[u];~i;i=ne[i])
#define i32 signed
#define i64 long long
#define u32 unsigned
#define u64 unsigned long long

typedef pair<int,int> pii;

const int N=5005;
const int mod=998244353;

int c,T;
int n,m;
int a[N];
int f[N],g[N];
int pw[N];

bool cmp(const int& a,const int& b) {
    return a>b;
}

int exgcd(int a,int b,int& x,int& y) {
    if (!b) {
        x=1,y=0;
        return a;
    }
    int d=exgcd(b,a%b,y,x);
    y-=a/b*x;
    return d;
}

int inverse(int a) {
    int x,y;
    exgcd(a,mod,x,y);
    x=(x%mod+mod)%mod;
    return x;
}

void init() {
    f[0]=g[0]=pw[0]=1;
    _rep(i,1,N-1) f[i]=f[i-1]*i%mod,g[i]=inverse(f[i]),pw[i]=pw[i-1]*2%mod;
}

int C(int n,int m) {
    return (f[n]*g[m]%mod)*g[n-m]%mod;
}

pii solve(int i,int m) {
    int cnt2=m-i;
    int cnt1=i*2-m;
    return pii{cnt1,cnt2};
}

i32 main() {
    FRR("sale.in");
    FRW("sale.out");
    init();
    scanf("%lld %lld",&c,&T);
    while (T--) {
        scanf("%lld %lld",&n,&m);
        _rep(i,1,n) scanf("%lld",&a[i]);
        sort(a+1,a+1+n,cmp);
        bool flagb=true,flaga=true;
        _rep(i,1,n) if (a[i]<=500000000) flagb=false;
        _rep(i,2,n) if (a[i]!=a[1]) flaga=false;
        if (m==2) {
            int ans=0;
            _rep(i,1,n+1) { // 2
                if (i==n+1 || a[i]*2<=a[1]) {
                    ans=(ans+pw[n-i+1])%mod;
                    break;
                }
            }
            _rep(i,1,n-1) _rep(j,i+1,n) { // 1 1
                if (a[i]*2<=a[1]) continue;
                if (a[i]+a[j]<a[1]) continue;
                ans=(ans+pw[n-j])%mod;
            }
            printf("%lld\n",ans+1);
            continue;
        }
        if (flaga) {
            printf("%lld\n",pw[n]%mod);
            continue;
        }
        if (flagb) {
            ;
        }
    }
}

/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671

ans: 23
out: 16
*/

// i32 main() {
//     // FRR("sale2.in");
//     // FRW("my.out");
//     init();
//     scanf("%lld %lld",&c,&T);
//     while (T--) {
//         scanf("%lld %lld",&n,&m);
//         _rep(i,1,n) scanf("%lld",&a[i]);
//         sort(a+1,a+1+n,cmp);
//         // int ans=0;
//         // _rep(i,0,(1<<n)-1) {
//         //     vector<pii> vec;
//         //     _rep(j,1,n) {
//         //         if ((i>>j)&1) vec.emplace_back(pii{a[i],1});
//         //         else vec.emplace_back(pii{a[i],2});
//         //     }
//         //     sort(vec.begin(),vec.end(),[&](const pii& a,const pii& b) {
//         //         return a.first*(3-a.second)>=b.first*(3-b.second);
//         //     });
//         //     int g=0;
//         //     _rep(i,0,(int)vec.size()-1) {
//         //         g+=vec[i].first;
//         //     }
//         // }
//         // continue;
//         int ans=0;
//         _rep(i,1,n) {
//             cerr<<"test: "<<i<<endl;
//             // m
//             auto t=solve(i,m);
//             int cnt1=t.first,cnt2=t.second;
//             // cerr<<"cnt: "<<cnt1<<" "<<cnt2<<endl;
//             if (cnt1>=0 && cnt2>=0) {
//                 if (!cnt2) ans=(ans+pw[n-i])%mod;
//                 else {
//                     int cur=i+1;
//                     _rep(j,cnt2,i) {
//                         while (cur<=n && a[cur]*2>a[j]) ++cur;
//                         cerr<<"now: "<<j<<" "<<cur<<" "<<C(j-1,cnt2-1)<<" "<<pw[n-cur+1]<<endl;
//                         ans=(ans+C(j-1,cnt2-1)*pw[n-cur+1])%mod;
//                     }
//                 }
//                 cerr<<"ans1: "<<ans<<endl;
//             }
//             if (i<=n-1) {
//                 // m-1
//                 t=solve(i,m-1);
//                 cnt1=t.first,cnt2=t.second;
//                 if (cnt1<0 || cnt2<0) continue;
//                 if (!cnt1) {
//                     int cur=i+1;
//                     _rep(j,cnt2,i) {
//                         while (cur<=n && a[cur]*2>a[j]) ++cur;
//                         ans=(ans+C(j-1,cnt2-1)*pw[n-cur+1])%mod;
//                     }
//                 } else {
//                     // 1
//                     int cur=i+2;
//                     _rrep(j,i,cnt1) {
//                         while (cur<=n && a[cur]+a[j]>=a[i+1]) ++cur;
//                         ans=(ans+(C(j-1,cnt1-1)*pw[cur-i-2]%mod)*pw[n-cur+1])%mod;
//                         cerr<<"cur: "<<cur<<endl;
//                         cerr<<"for: "<<j<<" "<<C(j-1,cnt1-1)<<" "<<pw[cur-i-2]<<" "<<pw[n-cur+1]<<endl;
//                     }
//                 }
//                 cerr<<"ans2: "<<ans<<endl;
//             }
//         }
//         // <= m-1
//         _rep(i,n,m-1) {
//             auto t=solve(n,i);
//             int cnt1=t.first,cnt2=t.second;
//             ans=(ans+C(n,cnt1))%mod;
//         }
//         printf("%lld\n",ans);
//     }
//     // TIMESTAMP
//     return 0;
// }

/*
0 1
5 5
483903342 335678433 251607302 241951671 241951671

ans: 23
out: 16
*/