#include<bits/stdc++.h>
using namespace std;

const int N = 100001;

int n, m;
int j = 1;
int cnt1, cnt2, f1, m1;

unsigned long long mi = 1e18;

int s1[N];
int p[2][N];
int ib[N], ib1[N];

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    m1 = m;
    for (int i = 0; i < n; i ++ ) {
        cin >> p[0][i] >> p[1][i];
        s1[i] = p[0][i] + p[1][i];
        if (mi > s1[i]) {
            mi = s1[i];
            f1 = i;
        }
    }
    sort(s1, s1 + n);
    cnt1 = m / s1[0];
    m1 -= cnt1 * s1[0];
    cnt1 *= 2;
    for (int i = 0; i < n; i ++ ) {
        if (p[ib[i]][i] < p[ib[f1]][f1] && m > p[ib[i]][i]) {
            m -= p[ib[i]][i];
            ib[i] += 1;
            ib[i] %= 2;
            cnt2 ++ ;
        }
        if(m >= p[ib[f1]][f1]) {
            m -= p[ib[f1]][f1];
            ib[f1] += 1;
            ib[f1] %= 2;
            cnt2 ++ ;
        }
        if (p[ib1[i]][i] < p[ib1[f1]][f1] && m1 > p[ib1[i]][i]) {
            m1 -= p[ib1[i]][i];
            ib1[i] += 1;
            ib1[i] %= 2;
            cnt1 ++ ;
        }
        if(m1 >= p[ib1[f1]][f1]) {
            m1 -= p[ib1[f1]][f1];
            ib1[f1] += 1;
            ib1[f1] %= 2;
            cnt1 ++ ;
        }
    }
    cout << max(cnt1, cnt2) << endl;
    return 0;
}
