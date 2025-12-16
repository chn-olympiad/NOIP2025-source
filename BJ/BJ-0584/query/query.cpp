#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[50005],ans[50005];
long long tmp[50005],l2,r2;
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
        a[i] += a[i - 1];
    }
    cin >> q;
    while(q--){
        int l,r;
        cin >> l >> r;
        for(int i = 1;i <= n;i++){
            ans[i] = -1e18;
        }
        for(int i = l;i <= n;i++){
            long long maxn = -1e18;
            for(int j = min(r,i);j >= l;j--){
                maxn = max(maxn,a[i] - a[i - j]);
                ans[i - j + 1] = max(ans[i - j + 1],maxn);
            }
            for(int j = i - l + 2;j <= i;j++){
                ans[j] = max(ans[j],maxn);
            }
        }
        unsigned long long ans2 = 0;
        for(int i = 1;i <= n;i++){
            //cout << ans[i] << " ";
            ans2 ^= i * (unsigned long long)ans[i];
        }
        cout << ans2 << '\n';
    }
    return 0;
}
