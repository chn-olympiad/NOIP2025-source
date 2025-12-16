#include<bits/stdc++.h>
using namespace std;

typedef long long ll;

const int MAX = 5e4+5;
ll a[MAX], sum[MAX];

void write(__int128 x){
    if(0<=x && x<10){
        putchar(x+'0');
        return;
    }

    write(x/10);
    putchar(x%10+'0');
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin.tie(0)->sync_with_stdio(0);

    int n;
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];

        sum[i] = sum[i-1]+a[i];
    }

    const __int128 MOD = (__int128)1<<(__int128)64;

    int q;
    cin >> q;
    while(q--){
        int l, r;
        cin >> l >> r;

        __int128 ans = 0;
        for(int i = 1; i <= n; i++){
            __int128 tmp = -1e18;
            for(int j = 1; j <= n; j++){
                for(int k = j+l-1; k-j+1 <= r && k <= n; k++){
                    if(j <= i && i <= k){
                        tmp = max(tmp, (__int128)sum[k]-(__int128)sum[j-1]);
                    }

                }
            }
            ans ^= ((i*tmp%MOD)+MOD)%MOD;
        }

        write((ans+MOD)%MOD);
        putchar('\n');
    }

    return 0;
}