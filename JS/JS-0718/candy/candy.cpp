#include<bits/stdc++.h>

using ll=long long;

template<typename I>
inline I read(){
    I s=1,n=0;
    int c=0;
    while(c<'0'||c>'9'){
        if(c=='-'){
            s=-1;
        }
        c=getchar_unlocked();
    }
    while('0'<=c&&c<='9'){
        n=n*10+c-'0';
        c=getchar_unlocked();
    }
    return n*s;
}

template<typename I>
void write(I i){
    if(i<0){
        putchar_unlocked('-');
        i=-i;
    }
    if(i<10){
        putchar_unlocked(i+'0');
        return;
    }
    write(i/10);
    putchar_unlocked(i%10+'0');
    return;
}

const std::vector<ll> pow2=
{1ll,2ll,4ll,8ll,16ll,32ll,64ll,128ll,256ll,512ll,1024ll,2048ll,4096ll,8192ll,16384ll,32768ll,65536ll,
131072ll,262144ll,524288ll,1048576ll,2097152ll,4194304ll,8388608ll,16777216ll,33554432ll,67108864ll,134217728ll,268435456ll,
536870912ll,1073741824ll,2147483648ll,4294967296ll,8589934592ll,17179869184ll,34359738368ll,68719476736ll,137438953472ll,274877906944ll,
549755813888ll,1099511627776ll,2199023255552ll,4398046511104ll,8796093022208ll,17592186044416ll,35184372088832ll,70368744177664ll,140737488355328ll,
281474976710656ll,562949953421312ll,1125899906842624ll,2251799813685248ll,4503599627370496ll,9007199254740992ll,18014398509481984ll,36028797018963968ll,
72057594037927936ll,144115188075855872ll,288230376151711744ll,576460752303423488ll,1152921504606846976ll,2305843009213693952ll,4611686018427387904ll};
constexpr int powsize=63;
int main(){
    // auto t=std::chrono::system_clock::now();
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    int n=read<int>();
    ll m=read<ll>();

    struct candy{
        ll val;
        ll cost;
    };
    std::vector<candy> candies;
    candies.reserve(2*n);

    for(int i=0;i<n;++i){
        ll x=read<ll>(),y=read<ll>();
        candies.push_back({1ll,x});
        candies.push_back({2ll,x+y});

        // ll maxn=m/(x+y);
        // for(int i=0;i<powsize;++i){
        //     if(maxn>=pow2[i]){
        //         candies.push_back({pow2[i]*2,pow2[i]*(x+y)});
        //         maxn-=pow2[i];
        //     }
        //     else{
        //         break;
        //     }
        // }
        // if(maxn!=0){
        //     candies.push_back({maxn*2,maxn*(x+y)});
        // }

    }

    // for(auto i:candies){
    //     std::cout<<i.cost<<" --> "<<i.val<<'\n';
    // }

    std::unordered_map<ll,ll> dp;
    //constexpr ll ninf=-576460752303423488ll;
    // auto get=[&](ll n) ->ll{
    //     if(dp.find(n)==dp.end()){
    //         return dp[n]=0;
    //     }
    //     return dp[n];
    // };

    // dp[0]=0;

    for(const auto& i:candies){
        if(i.val==2){
            for(ll j=i.cost;j<=m;++j){
                auto now=dp[j];
                auto next=dp[j-i.cost]+i.val;
                dp[j]=std::max(now,next);
            }
        }
        else{
            for(ll j=m;j>=i.cost;--j){
                auto now=dp[j];
                auto next=dp[j-i.cost]+i.val;
                dp[j]=std::max(now,next);
            }
        }
    }
    write(dp[m]);
    // std::cout<<(std::chrono::system_clock::now()-t).count();
    return 0;
}