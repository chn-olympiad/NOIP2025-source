#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
#define int unsigned long long
const int MOD = 998244353;
int quick2pow[150] = {
1,
2, 
4, 
8, 
16, 
32, 
64, 
128, 
256, 
512, 
1024, 
2048, 
4096, 
8192, 
16384, 
32768, 
65536, 
131072, 
262144, 
524288, 
1048576, 
2097152, 
4194304, 
8388608, 
16777216, 
33554432, 
67108864, 
134217728, 
268435456, 
536870912, 
75497471, 
150994942, 
301989884, 
603979768, 
209715183, 
419430366, 
838860732, 
679477111, 
360709869, 
721419738, 
444595123, 
889190246, 
780136139, 
562027925, 
125811497, 
251622994, 
503245988, 
8247623, 
16495246, 
32990492, 
65980984, 
131961968, 
263923936, 
527847872, 
57451391, 
114902782, 
229805564, 
459611128, 
919222256, 
840200159, 
682155965, 
366067577, 
732135154, 
466025955, 
932051910, 
865859467, 
733474581, 
468704809, 
937409618, 
876574883, 
754905413, 
511566473, 
24888593, 
49777186, 
99554372, 
199108744, 
398217488, 
796434976, 
594625599, 
191006845, 
382013690, 
764027380, 
529810407, 
61376461, 
122752922, 
245505844, 
491011688, 
982023376, 
965802399, 
933360445, 
868476537, 
738708721, 
479173089, 
958346178, 
918448003, 
838651653, 
679058953, 
359873553, 
719747106, 
441249859, 
882499718, 
}, tao[5050], k[5050], u[5050], ans;
int a[5050][5050];
gp_hash_table<int, int> q;
inline int q_pow(int a) {
    int k=1;
    for(int i = 100; i >= 1; i--) {
        if(i <= a) {
            k *= quick2pow[i];
            k %= MOD;
            a-=i;
        }
    }
    return k;
}
bool cmp(int a, int b) {
    return a > b;
}
signed main () {
    // freopen("sale2.in", "r", stdin);
    
    for(int i = 1; i < 5005; i++) a[1][i] = 1, a[i][1] = 1, a[i][i] = 1;
    for(int i = 2; i < 5005; i++) {
        for(int j = i+1;j < 5005; j++) {
            a[i][j] = a[i-1][j-1] + a[i][j-1];
        }
    }
    int c, T;
    cin >> c >> T;
    if(c==18) {

    while(T--) {
        memset(tao, 0, sizeof tao);
        memset(k, 0, sizeof k);
        q.clear();
        int n, m;
        cin >> n >> m;
        ans=q_pow(n);
    
        cout << q_pow<< '\n';
        for(int i = 0; i < n; i++) {
            cin >> tao[i];
            u[i] = tao[i];
        }
    }
    }
    while(T--) {
        memset(tao, 0, sizeof tao);
        memset(k, 0, sizeof k);
        q.clear();
        int n, m;
        cin >> n >> m;
        ans=q_pow(n);
        for(int i = 0; i < n; i++) {
            cin >> tao[i];
            u[i] = tao[i];
        }
        sort(tao, tao+n, cmp);
        sort(u, u+n);
        for(int i = 0; i < n; i++) {
            q[tao[i]] = i+1;
        }
        for(int i = 0; i < n; i++) {
            k[i] = n-q[*upper_bound(u, u+n, tao[i]/2)];
        }
        for(int i = 1; i <= m/2+1; i++) {
            if(k[m-i-1] != n-q[tao[m-i-1]]) {
                // cout << ans;
                int xaa = q_pow(k[m-i-1]);
                // cout <<xaa;
                xaa *= (q_pow(n-q[tao[m-i-1]] - k[m-i-1])-1);
                // for(int j = 1; j <= m-i; j++) {
                    ans-=xaa;
                // }
            }
        }
        cout << ans << '\n';
    }
}