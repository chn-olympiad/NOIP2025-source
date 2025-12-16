#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long
const int N = 5e4;
int q,n,a[N + 5],lft,rgt;
long long sum[N + 5],cnt;
ull ans;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }
    cin >> q;
    if(q != 1){
        while(q--){
            cin >> lft >> rgt;
            ans = 0;
            for(int i = 1;i <= n;i++){
                cnt = INT_MIN;
                for(int l = lft;l <= rgt;l++){
                    for(int j = 1;j <= n - l + 1;j++){
                         if(j <= i && j + l - 1 >= i){
                             cnt = max(cnt,sum[j + l - 1] - sum[j - 1]);
                        }
                    }
                }
                ull cnt1 = (ull)cnt * (ull)i;
                ans = ans ^ cnt1;
            }
            cout << ans << '\n';
        }
    }
}