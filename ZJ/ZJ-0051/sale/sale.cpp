/*
g++ sale.cpp -o sale ‐O2 -std=c++14 -static -pedantic -Wall
*/

#include <bits/stdc++.h>
using namespace std;
int c, t;
int n, m, a[5010];
namespace S1 {
    int s[25], sl;
    int t[25], tl;
    void sol1(){
        int ct = 0;
        for (int st = 0; st < 1 << n; ++st){
            sl = tl = 0;
            for (int i = 1; i <= n; ++i)
                if (st >> (i - 1) & 1)s[++sl] = a[i];
                else t[++tl] = a[i];
            static long long s1[25], s2[25];
            s1[0] = s2[0] = 0;
            for (int i = 1; i <= sl; ++i)s1[i] = s1[i - 1] + s[i];
            for (int i = 1; i <= tl; ++i)s2[i] = s2[i - 1] + t[i];
            long long mx = 0;
            for (int u = 0; u <= m; ++u)
                mx = max(mx, s1[min(sl, u)] + s2[min(tl, (m - u) >> 1)]);
            long long cs = 0;

            vector<pair<int, int> > A, B, V;
            for (int i = 1; i <= sl; ++i)A.emplace_back(s[i] + s[i], 1);
            for (int i = 1; i <= tl; ++i)B.emplace_back(t[i], 2);
            V.resize(sl + tl);
            merge(A.begin(), A.end(), B.begin(), B.end(), V.begin(), greater<>{});
            int m = ::m;
            for (auto aw : V){
                int a = aw.first, w = aw.second;
                if (m >= w)m -= w, cs += w == 1? a >> 1 : a;
            }

            // int i = 1, j = 1;
            // int m = ::m;
            // while (i <= sl || j <= tl){
            //     int a = 0, w = 0;
            //     if (i <= sl)a = s[i], w = 1;
            //     if (j <= tl && t[j] > s[i] * 2)a = t[j], w = 2;
            //     if (w == 1)++i; else ++j;
            //     if (m >= w)m -= w, cs += a;
            // }
            // for (int i = n; i; --i)clog << (st >> (i - 1) & 1? 1 : 2);
            // clog << "=" << mx << "," << cs << endl;
            ct += mx == cs;
        }
        cout << ct << "\n";
    }
}
// namespace S2 {
//     int s[25], sl;
//     int t[25], tl;
//     void sol2(){
//         int ct = 0;
//         for (int st = 0; st < 1 << n; ++st){
//             sl = tl = 0;
//             for (int i = 1; i <= n; ++i)
//                 if (st >> (i - 1) & 1)s[++sl] = a[i];
//                 else t[++tl] = a[i];
//             if (sl + tl + tl <= m)continue;
//             long long mx = 0;
//             {
//                 int m = ::m;
//                 vector<int> V(t + 1, t + tl + 1), S(s + 1, s + sl + 1);
//                 reverse(S.begin(), S.end());
//                 if ((m & 1) && S.size())mx += S.back(), S.pop_back();
//                 m >>= 1;
//                 vector<int> T;
//                 while (S.size()){
//                     T.emplace_back(S.back());
//                     S.pop_back();
//                     if (!S.empty()){
//                         T.back() += S.back();
//                         S.pop_back();
//                     }
//                 }
//                 S.clear();
//                 S.resize(V.size() + T.size());
//                 merge(V.begin(), V.end(), T.begin(), T.end(), S.begin(), greater<int>{});
//                 reverse(S.begin(), S.end());
//                 while (S.size() && m)--m, mx += S.back(), S.pop_back();
//             }

//             long long cs = 0;

//             vector<pair<int, int> > A, B, V;
//             for (int i = 1; i <= sl; ++i)A.emplace_back(s[i] + s[i], 1);
//             for (int i = 1; i <= tl; ++i)B.emplace_back(t[i], 2);
//             V.resize(sl + tl);
//             merge(A.begin(), A.end(), B.begin(), B.end(), V.begin(), greater<>{});
//             int m = ::m;
//             for (auto aw : V){
//                 int a = aw.first, w = aw.second;
//                 if (m >= w)m -= w, cs += w == 1? a >> 1 : a;
//             }

//             // int i = 1, j = 1;
//             // int m = ::m;
//             // while (i <= sl || j <= tl){
//             //     int a = 0, w = 0;
//             //     if (i <= sl)a = s[i], w = 1;
//             //     if (j <= tl && t[j] > s[i] * 2)a = t[j], w = 2;
//             //     if (w == 1)++i; else ++j;
//             //     if (m >= w)m -= w, cs += a;
//             // }
//             if (cs < mx){for (int i = 1; i <= n; ++i)clog << (st >> i - 1 & 1);clog << endl;}
//             ct += cs < mx;
//         } clog << endl;
//         cout << (1 << n) - ct << "\n";
//     }
// }
namespace S3 {
    void sol3(){
        int rs = 1;
        for (int i = 1; i <= n; ++i)rs = (rs + rs) % 998244353;
        cout << rs << "\n";
    }
}
namespace S4 { // sam 5,9
    int s[25], sl;
    int t[25], tl;
    void sol4(){
        int ct = 0;
        for (int st = 0; st < 1 << n; ++st){
            sl = tl = 0;
            for (int i = 1; i <= n; ++i)
                if (st >> (i - 1) & 1)s[++sl] = a[i];
                else t[++tl] = a[i];
            if ((sl & 1) == (m & 1))continue;
            if (m <= sl)continue;
            if (sl + tl + tl <= m)continue;
            if (sl == 0 || tl == 0)continue;

            int m = ::m - (sl - 1);
            long long cs = s[sl] + accumulate(t + 1, t + (m >> 1), 0ll);

            int p = lower_bound(t + 1, t + tl + 1, s[sl], greater<>{}) - t;
            copy_backward(t + p, t + tl + 1, t + tl + 1); t[p] = s[sl];
            long long mx = accumulate(t + 1, t + (m >> 1) + 1, 0ll);

            clog << (cs == mx) << ((m >> 1 <= tl) && t[m >> 1] <= s[sl]) << "\n";
            ct += cs < mx;
        } clog << endl;
        cout << (1 << n) - ct << "\n";
    }
    /*
10 1
20 24
721779902 950212105 538055516 652304221 506559317 571038934 821243861 906656768 940406575 584274554 764960564 524067743 632686392
    627933298 611967754 950149702 538055516 819799375 722742487 571038934

581454
    */
}
void work(){
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)cin >> a[i];
    sort(a + 1, a + n + 1, greater<int>{});
    if (c <= 5)return S1::sol1(); // 20pts
    if (c == 18 || a[1] == a[n])return S3::sol3(); // 4pts
    // if ((10 <= c && c <= 12) || c == 19 || c == 20 || a[1] > 5e8)return S4::sol4();
}
int main(){
    // freopen("lg", "w", stderr);
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--)work();
    return 0;
}

/*
g++ sale.cpp -o sale -O2 -std=c++14 -static -pedantic -Wall
time ./sale <sale1.in >.out
diff .out sale1.ans -w
time ./sale <sale2.in >.out
diff .out sale2.ans -w
time ./sale <sale3.in >.out
diff .out sale3.ans -w
time ./sale <sale4.in >.out
diff .out sale4.ans -w
time ./sale <sale5.in >.out
diff .out sale5.ans -w
time ./sale <sale6.in >.out
diff .out sale6.ans -w
time ./sale <sale7.in >.out
diff .out sale7.ans -w
time ./sale <sale8.in >.out
diff .out sale8.ans -w
time ./sale <sale9.in >.out
diff .out sale9.ans -w
time ./sale <sale10.in >.out
diff .out sale10.ans -w
time ./sale <sale11.in >.out
diff .out sale11.ans -w
*/
/*
0
18
5 1
1 1 1 1 1
5 2
1 1 1 1 1
5 3
1 1 1 1 1
5 4
1 1 1 1 1
5 5
1 1 1 1 1
5 6
1 1 1 1 1
5 7
1 1 1 1 1
5 8
1 1 1 1 1
5 9
1 1 1 1 1
6 1
1 1 1 1 1 1
6 2
1 1 1 1 1 1
6 3
1 1 1 1 1 1
6 4
1 1 1 1 1 1
6 5
1 1 1 1 1 1
6 6
1 1 1 1 1 1
6 7
1 1 1 1 1 1
6 8
1 1 1 1 1 1
6 9
1 1 1 1 1 1
*/
