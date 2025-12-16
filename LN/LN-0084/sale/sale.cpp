#include <bits/stdc++.h>
const int MAXN = (5e3 + 7);
const int MOD = (998244353);
using int64 = long long;
using namespace std;

namespace L1SkyL{
    void Main();
}

int main(){
    L1SkyL::Main();
    return 0;
}

namespace L1SkyL{
    struct node{
        int val,id;
    }b[MAXN];
    int c,t,n,m,ans;
    int64 a[MAXN];
    int64 now[MAXN];
    void Main(){
        iostream::sync_with_stdio(false);
        cin.tie(nullptr);
        cin >> c >> t;
        while (t--){
            cin >> n;
            for (int i = 1;i <= n;++i){
                cin >> a[i];
            }
            for (int st = 0;st <= (1 << n) - 1;++st){
                for (int i = 1;i <= n;++i){
                    if ((st >> (i - 1)) & 1){
                        now[i] = 2;
                    } else {
                        now[i] = 1;
                    }
                }

            }
        }
    }
}