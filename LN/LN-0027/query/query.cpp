#include <bits/stdc++.h>
using namespace std;

bool M1;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 1e4 + 5;
int val[MAXN][MAXN], sum[MAXN];
int n, q, L, R;
int a[MAXN];
int qu[MAXN], head, tail;
int v[MAXN];
bool M2;

// void print(){
//     // cout << '^' << head << '^' << tail << '^';
//     for(int i = head; i <= tail; i++){
//         cout << qu[i] << ' ';
//     }
// }
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);
    // cerr << (&M2 - &M1) / 1024.0 / 1024.0 << "MB\n";
    cin >> n;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
        val[i][1] = a[i];
    }
    for(int i = 1; i <= n; i++){
        val[i][n] = sum[n];
    }
    for(int k = 2; k < n; k++){
        for(int i = 1; i <= n - k + 1; i++){
            v[i] = sum[i + k - 1] - sum[i - 1];
        }
        // for(int i = n - k + 2; i <= n; i++){
        //     v[i] = v[n - k + 1];
        // }
        head = 0, tail = -1;
        for(int i = 1; i < min(k, n - k + 2); i++){
            while(head <= tail && v[qu[tail]] < v[i]) tail--;
            qu[++tail] = i;
            val[i][k] = v[qu[head]];
            // cout << k << ' ' << i << '*';
            // print();
            // cout << '\n';
        }
        for(int i = k; i <= n - k + 1; i++){
            while(head <= tail && v[qu[tail]] < v[i]) tail--;
            qu[++tail] = i;
            while(qu[head] < i - k + 1) head++;
            val[i][k] = v[qu[head]];
            // cout << k << ' ' << i << '*';
            // print();
            // cout << '\n';
        }
        for(int i = n - k + 2; i <= n; i++){
            val[i][k] = v[qu[head]];
        }
    }
    // for(int k = 1; k <= n; k++){
    //     for(int i = 1; i <= n; i++){
    //         cout << val[i][k] << ' ';
    //     }
    //     cout << '\n';
    // }
    cin >> q;
    while(q--){
        ull ans = 0;
        ll pans = 0;
        cin >> L >> R;
        for(int i = 1; i <= n; i++){
            pans = -(1ll << 60);
            for(int l = L; l <= R; l++){
                pans = max(pans, (ll)val[i][l]);
            }
            // cout << pans << ' ';
            ans ^= (ull)(pans * i);
        }
        cout << ans << '\n';
    }
    return 0;
}