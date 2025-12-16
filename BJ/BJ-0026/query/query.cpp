#include <iostream>
#include <algorithm>
using namespace std;
const int MAXN = 50005;
const long long inf = 1e18;
int n,Q,q[MAXN];
long long sum[MAXN],ans[MAXN],mx[MAXN][33][33];
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i++){
        int a;
        cin >> a;
        sum[i] = sum[i - 1] + a;
        for(int j = 1;j <= 32;j++){
            for(int k = j;k <= 32;k++){
                mx[i][j][k] = -inf;
            }
        }
    }
    for(int i = 1;i <= 32;i++){
        int hd = 1,tl = 0;
        for(int j = 1;j <= n;j++){
            if(j + i - 1 <= n){
                while(hd <= tl && sum[q[tl]] - sum[q[tl] - i] <= sum[j + i - 1] - sum[j - 1]){
                    tl--;
                }
                q[++tl] = j + i - 1;
            }
            while(hd <= tl && q[hd] < j){
                hd++;
            }
            mx[j][i][i] = max(mx[j][i][i],sum[q[hd]] - sum[q[hd] - i]);
        }
    }
    for(int i = 1;i <= n;i++){
        for(int j = 1;j <= 32;j++){
            for(int k = j + 1;k <= 32;k++){
                mx[i][j][k] = max(mx[i][j][k - 1],mx[i][k][k]);
            }
        }
    }
    cin >> Q;
    while(Q--){
        int L,R;
        cin >> L >> R;
        if(R <= 32){
            unsigned long long xorsum = 0;
            for(int i = 1;i <= n;i++){
                xorsum ^= 1ULL * i * mx[i][L][R];
            }
            cout << xorsum << '\n';
            continue;
        }
        for(int i = 1;i <= n;i++){
            ans[i] = -inf;
        }
        for(int i = L;i <= R;i++){
            int hd = 1,tl = 0;
            for(int j = 1;j <= n;j++){
                if(j + i - 1 <= n){
                    while(hd <= tl && sum[q[tl]] - sum[q[tl] - i] <= sum[j + i - 1] - sum[j - 1]){
                        tl--;
                    }
                    q[++tl] = j + i - 1;
                }
                while(hd <= tl && q[hd] < j){
                    hd++;
                }
                ans[j] = max(ans[j],sum[q[hd]] - sum[q[hd] - i]);
            }
        }
        unsigned long long xorsum = 0;
        for(int i = 1;i <= n;i++){
            xorsum ^= 1ULL * i * ans[i];
        }
        cout << xorsum << '\n';
    }
    return 0;
}
