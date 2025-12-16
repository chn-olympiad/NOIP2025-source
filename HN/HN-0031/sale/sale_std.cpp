// noip rp ++
#include <bits/stdc++.h>
#define int long long

using namespace std;

const int N = 5005;
const int mod = 998244353;

int id, t, n, m;
int a[N], pw[N], fac[N], inv[N];

int fast_pow ( int a, int b ) {
    int res = 1;
    while ( b ) {
        if ( b & 1 ) {
            res = res * a;
            res %= mod;
        }
        b >>= 1;
        a = a * a;
        a %= mod;
    }
    return res;
}

inline int C ( int n, int m ) {
    if ( !m ) {
        return 1;
    }
    if ( n < 0 || m < 0 ) {
        return 0;
    }
    if ( n < m ) {
        return 0;
    }
    return fac[n] * inv[n - m] % mod * inv[m] % mod;
}

signed main () {
    // freopen ( "sale.in", "r", stdin );
    // freopen ( "sale.out", "w", stdout );
    ios :: sync_with_stdio ( false );
    cin.tie ( 0 ), cout.tie ( 0 );
    cin >> id >> t;
    while ( t -- ) {
        cin >> n >> m;
        for ( int i = 1; i <= n; i ++ ) {
            cin >> a[i];
        }
        pw[0] = fac[0] = inv[0] = 1;
        for ( int i = 1; i <= n; i ++ ) {
            pw[i] = pw[i - 1] * 2 % mod;
            fac[i] = fac[i - 1] * i % mod;
            inv[i] = fast_pow ( fac[i], mod - 2 );        
        }
        sort ( a + 1, a + 1 + n, [] ( int x, int y ) { return x > y; } );
        int ans = 0;
        // 满的情况，此时必然满足条件
        // for ( int i = 1; i <= n; i ++ ) { // min
        //     { // wi = 1
        //         int res = 0, cnt = 0;
        //         for ( int j = 1; j < i; j ++ ) {
        //             cnt += ( a[j] / 2.0 >= a[i] );
        //         }
        //         for ( int j = 0; j <= i; j ++ ) { // cnt2
        //             if ( 2 * j <= m ) {
        //                 res += C ( cnt, j ) * C ( i - 1 - cnt, m - 2 * j - 1 - ( cnt - j ) ) % mod;
        //                 res %= mod;
        //             }
        //         }
        //         // cout << "test1: " << i << " " << res * pw[n - i] % mod << '\n';
        //         ans += res * pw[n - i] % mod;
        //         ans %= mod;
        //     }
        //     { // wi = 2
        //         int res = 0, cnt = 0, cnt2 = 0;
        //         for ( int j = 1; j <= n; j ++ ) {
        //             if ( j != i ) {
        //                 cnt += ( a[j] > a[i] / 2.0 );
        //                 cnt2 += ( a[j] >= a[i] && j <= i );
        //             }
        //         }
        //         for ( int j = 0; j <= n; j ++ ) {
        //             if ( 2 * ( j + 1 ) <= m ) {
        //                 // if ( i == 2 ) {
        //                 //     cout << cnt - cnt2 << " " << m - 2 * ( j + 1 ) << '\n';
        //                 // }
        //                 res += C ( cnt2, j ) * C ( cnt - cnt2, m - 2 * ( j + 1 ) - ( cnt2 - j ) ) % mod;
        //                 res %= mod;
        //             }
        //         }
        //         ans += res * pw[n - cnt - 1] % mod;
        //         ans %= mod;
        //         // cout << cnt << " " << cnt2 << '\n';
        //         // cout << "test2: " << i << " " << res * pw[n - cnt - 1] % mod << '\n';
        //     }
        // }
        // 不满的情况，需要保证选择的最小的 1 要大于没选择的最大的 2
        for ( int i = n; i <= n; i ++ ) { // min
            { // wi = 1
                // 不允许有任何 > ai 的数通过 / 2 小于 ai，写完这个即可通过第一个样例, 且 ai 后的一个数必定是 wj = 2
                int res = 0, cnt = 0, cntp = 0;
                for ( int j = 1; j < i; j ++ ) {
                    cnt += ( a[j] / 2.0 >= a[i] );
                    cntp += a[j] == a[i];
                }
                int tmp = 1;
                if ( i + 1 <= n ) {
                    int l = i + 1, r = n + 1;
                    while ( l + 1 < r ) {
                        int mid = l + r >> 1;
                        if ( a[mid] > a[i + 1] / 2.0 ) {
                            l = mid;
                        }
                        else {
                            r = mid;
                        }
                    }
                    // cout << l << '\n';
                    tmp = pw[n - i - ( l - ( i + 1 ) + 1 )];
                }
                for ( int j = 0; j <= n; j ++ ) {
                    if ( 2 * j < m && 2 * j + ( i - j ) == m - 1 ) {
                        cout << j << '\n';
                        res += C ( cnt, j );
                        res %= mod;
                    }
                }
                cout << "test1: " << i << " " << res << " " << tmp << '\n';
                ans += res * tmp % mod;
                ans %= mod;
                tmp = 1;
                if ( i + 1 <= n ) {
                    int l = i + 1, r = n + 1;
                    while ( l + 1 < r ) {
                        int mid = l + r >> 1;
                        if ( a[mid] > a[i] / 2.0 ) {
                            l = mid;
                        }
                        else {
                            r = mid;
                        }
                    }
                    // cout << l << '\n';
                    tmp = pw[n - i - ( l - ( i + 1 ) + 1 )];
                }
                res = 0;
                for ( int j = 0; j <= cntp; j ++ ) {
                    if ( 2 * j < m ) {
                        res += C ( cntp, j );
                    }
                }
                ans += res * tmp % mod;
                ans %= mod;
            }
            { // wi = 2
                int res = 0, cnt = 0, cnt2 = 0;
                for ( int j = 1; j <= n; j ++ ) {
                    if ( j != i ) {
                        cnt += ( a[j] > a[i] / 2.0 );
                        cnt2 += ( a[j] >= a[i] && j <= i );
                    }
                }
                int tmp = 1;
                if ( cnt + 2 <= n ) {
                    int l = cnt + 2, r = n + 1;
                    while ( l + 1 < r ) {
                        int mid = l + r >> 1;
                        if ( a[mid] > a[cnt + 2] / 2.0 ) {
                            l = mid;
                        }
                        else {
                            r = mid;
                        }
                    }
                    tmp = pw[n - cnt - 1 - ( l - ( cnt + 2 ) + 1 )];
                }
                int ge = 0;
                for ( int j = cnt + 1; j >= 1; j -- ) { // 枚举最后一个 1 的位置
                    if ( j != i ) {
                        if ( j + 1 <= cnt + 1 && a[j + 1] / 2.0 < a[i] ) { // 后面的元素必须都 / 2，小于 ai 就不行
                            break;
                        }
                        int cnt3 = 0;
                        for ( int k = 1; k < j; k ++ ) {
                            cnt3 += ( a[k] / 2.0 >= a[i] );
                        }
                        for ( int k = 0; k <= n; k ++ ) { // cnt2 = k + ge + 1
                            if ( 2 * ( k + ge + 1 ) + ( j - 1 - k ) == m - 1 ) {
                                // cout << k << " ";
                                res += C ( cnt3, k );
                            }
                        }
                        ge ++;
                    }
                }
                cout << "test2: " << i << " " << res << " " << tmp << '\n';
                ans += res * tmp % mod;
                ans %= mod;
            }
        }
        cout << ans << '\n';
    }
    return 0;
}

/*
0 1
3 2
1 3 5

0 1
5 5
6 5 4 3 3
*/