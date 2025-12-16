#include <bits/stdc++.h>
//#define DEBUG
using namespace std;
typedef long long ll;
namespace Bi2_SO4_3{
    const ll inf=9223372036854775807ll;
    struct Candy{
        ll even,odd,sum;
    }candy[100005];
    bool cmp1(Candy a,Candy b){
        return a.sum < b.sum;
    }
    bool cmp2(Candy a,Candy b){
        return a.odd < b.odd;
    }
    ll n,m,dp[100005],mn=inf,ans=-inf;//买i个糖果花费的最小金额
    int main(){
        #ifndef DEBUG
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
        #endif // DEBUG
        cin >> n >> m;
        for(int i = 1;i <= n;++i){
            cin >> candy[i].odd >> candy[i].even;
            candy[i].sum = candy[i].odd + candy[i].even;
        }
        sort(candy+1,candy+n+1,cmp1);
        mn = min(mn,candy[1].sum);
        /*cout << n << ' ' << m << endl;
        cout << candy[1].odd << ' ' << candy[1].even << ' ' << candy[1].sum << endl;
        cout << candy[2].odd << ' ' << candy[2].even << ' ' << candy[2].sum << endl;*/
        sort(candy+1,candy+n+1,cmp2);
        /*
        cout << n << ' ' << m << endl;
        cout << candy[1].odd << ' ' << candy[1].even << ' ' << candy[1].sum << endl;
        cout << candy[2].odd << ' ' << candy[2].even << ' ' << candy[2].sum << endl;*/
        for(int i = 0;candy[i].odd < mn&&i <= n;++i){
            if(!i)dp[i]=0;
            else dp[i] = dp[i-1]+candy[i].odd;
            //cout << dp[0] << endl;
            ans = max(ans,i+(m-dp[i])/mn*2);
        }
        cout << ans;
        return 0;
    }
}
int main(){
    return Bi2_SO4_3::main();
}
