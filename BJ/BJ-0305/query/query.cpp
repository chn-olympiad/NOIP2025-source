#include<bits/stdc++.h>
// note n
#define N ((int )10005)
#define INF ((int )1e8+7)
#define ll unsigned long long
using namespace std;
int a[N];
int dp[N][N];
int sum(int l, int r){
    int ret;
    for(int i = l; i <= r; i++){
        ret += a[i];
    }
    return ret;
}
int main(){
    ios::sync_with_stdio(0);
    ifstream ifs;
    ifs.open("query.in");
    ofstream ofs;
    ofs.open("query.out");
    int n;
    ifs >> n;
    for(int i =1 ;i<=n; i++){
        ifs >>a[i];
    }
    for(int i = 1; i <= n; i++){
            dp[i][i] = a[i];
        for(int j = i+1; j <=n; j++){
            dp[i][j] = dp[i][j-1] + a[j];
        }
    }
    int T;
    //T=1?
    ifs >>T ;
    for(int i = 0; i< T; i++){
        ll ans = 0;
        int li, ri;
        ifs >> li >> ri;
        int t = li;
        //pair<int, int> last = mp(0,0);
        for(int j = 1; j <= n; j++){
                int now = -INF;
            for(int k = j; k >= 1; k--){
                for(int l = k+li-1; l <= n&&l <= k+ri-1 ; l++){
                        if(l < j){
                            continue;
                        }
                    if(dp[k][l] > now){
                        now = dp[k][l];
                    }
                }
            }
            ans ^= (j * now);
        }
        ofs << ans << endl;

    }
    return 0;
}
//!noip@Nov29,2025:dream
