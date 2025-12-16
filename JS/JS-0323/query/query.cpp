#include <bits/stdc++.h>

typedef unsigned long long ull;
typedef long long ll;

using namespace std;

const int MAXN = 5e4+10;
const int MAXQ = 1024+10;

int a[MAXN]; ll pre[MAXN];

int l[MAXQ],r[MAXQ];

int main(){
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n; cin >> n;
    for(int i=1;i<=n;i++){
        cin >> a[i];
    }
    for(int i=1;i<=n;i++){
        pre[i] = a[i] + pre[i-1];
    }
    int q; cin >> q;
    for(int i=1;i<=q;i++){
        cin >> l[i] >> r[i];
    }
    for(int i=1;i<=q;i++){
        ull ans = 0;
        for(int k=1;k<=n;k++){
            ll cnt = -0x7f7f7f7f7f7f7f7f;
            for(int len=l[i];len<=r[i];len++){
                for(int l = max(1,k - len + 1);l <= k;l++){
                    if(l + len - 1 > n) break; 
                    cnt = max(cnt,pre[l + len - 1] - pre[l - 1]);
                }
            }
            ans ^= 1ull * cnt * k;
        }
        cout << ans << '\n';
    }
    return 0;
}