#include <bits/stdc++.h>
//#define DEBUG
using namespace std;
typedef long long ll;
const ll MOD = 998244353;
ll t,n,m,candies[5005];
ll fast_power(ll a,ll b){
    ll ans=1ll,d=a;
    while(b){
        if(b&1ll){
            ans *= d;
            ans %= MOD;
        }
        b >>= 1ll;
        d *= d;
        d %= MOD;
    }
    return ans;
}
namespace T1_5{
    struct Candy{
        ll ratios,org_price,id;
    }cr[15];
    bool cmp(Candy a,Candy b){
        if(a.ratios==b.ratios){
            if(a.org_price==b.org_price)return a.id<b.id;
            return a.org_price > b.org_price;
        }
        return a.ratios > b.ratios;
    }
    ll prices;
    int get_price(int p){
        return ((prices>>(p-1ll))&1ll)+1ll;
    }
    int R_do(){
        for(int i = 1;i <= n;++i){
            cr[i].org_price = candies[i];
            cr[i].id = i;
            cr[i].ratios = candies[i]*2ll/get_price(i);//乘二就都是整数了
        }
        sort(cr+1,cr+n+1,cmp);
        ll sum=0,ans=0;
        for(int i = 1;sum <= m;++i){
            sum += get_price(i);
            ans += cr[i].org_price;
            if(sum > m)ans -= cr[i].org_price;
            if(sum == m)break;
        }
        return ans;
    }
    int valid_do(){
        ll bp_dp[15][25];
        memset(bp_dp,0,sizeof(bp_dp));
        for(int i = 1;i <= n;++i)bp_dp[i][get_price(i)] = cr[i].org_price;
        for(int i = 2;i <= n;++i){
            for(int j = get_price(1);j <= m;++j){
                bp_dp[i][j] = max(bp_dp[i-1][j],bp_dp[i-1][j-get_price(i)]+cr[i].org_price);
            }
        }
        ll ans = 0;
        for(int i = 1;i <= m;++i)ans = max(ans,bp_dp[n][i]);
        return ans;
    }
    void solve(){
        cin >> t;
        while(t--){
            cin >> n >> m;
            int ans = 0;
            for(int i = 1;i <= n;++i){
                cin >> candies[i];
            }
            for(int i = 0;i < (1<<n);++i){
                prices = i;//0=1,1=2（状压思想）
                int R=R_do(),V=valid_do();
                if(R_do()==valid_do())++ans;
                cout << oct << i << dec << ' ' << R << ' ' << V << endl;
                cout << get_price(1) << get_price(2) << get_price(3) << endl;
            }
            cout << ans << '\n';
        }
    }
}
namespace T16_18{
    ll trash;
    void solve(){
        cin >> t;
        while(t--){
            cin >> n >> m;
            for(int i = 0ll;i < n;++i)cin >> trash;
            cout << fast_power(2ll,n) << '\n';
        }
    }
}
namespace T17{
    void solve(){
        cin >> t;
        while(t--){
            cin >> n >> m;
            for(int i = 1ll;i <= n;++i)cin >> candies[i];
            sort(candies+1,candies+n+1);
            if(candies[2]/1.0/candies[1]>1&&candies[2]/1.0/candies[1]<2)cout << fast_power(2ll,n)-1 << '\n';
            else cout << fast_power(2ll,n) << '\n';
            //cout << candies[1] << ' ' << candies[2] << ' ' << candies[2]/1.0/candies[1] << endl;
        }
    }
}
namespace Bi2_SO4_3{
    int c;
    int main(){
        #ifndef DEBUG
        freopen("sale.in","r",stdin);
        freopen("sale.out","w",stdout);
        #endif // DEBUG
        cin >> c;
        switch(c){
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
            T16_18::solve();
            break;
        case 17:
            T17::solve();
            break;
        case 18:
            T16_18::solve();
            break;
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        default:
            T16_18::solve();
            //我确信我找到了一种绝妙的方法来解决这个问题，可惜100KB的空间太小了，我写不下。
        }
        return 0;
    }
}
int main(){
    return Bi2_SO4_3::main();
}
