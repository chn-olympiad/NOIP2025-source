#include <bits/stdc++.h>
using namespace std;

const long long INF = 4e18;

int main () {

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, mnid;
    long long m, mn = INF;
    cin >> n >> m;
    vector<vector<long long>> a(n + 5, vector<long long>(2));
    vector<long long> mns;
    for (int i = 1; i <= n; i++) {
        cin >> a[i][0] >> a[i][1];
        long long tmp = a[i][0] + a[i][1];
        if (tmp < mn || tmp == mn && a[i][0] > a[mnid][0]) {
            mn = tmp;
            mnid = i;
        }
    }
    for (int i = 1; i <= n; i++) if (i != mnid) {
        mns.emplace_back(a[i][0]);
    }
    sort(mns.begin(), mns.end());
    long long tot = m / mn, ans = tot << 1;
    bool now = true;
    int pos = 0;
    m %= mn;
    for (int i = 0; i < n - 1 && tot; ) {
        if (mns[i] < a[mnid][now]) {
            m += a[mnid][now] - mns[i];
            if (!now) tot--;
            now ^= 1;
            pos++;
        } else if (i < n - 2 && mns[i] + mns[i + 1] < mn) {
            m += mn - mns[i] - mns[i + 1];
            tot--;
            pos += 2;
        } else break;
        i = pos;
    }
    for (int i = pos; i < n - 1; ) {
        if (m >= mns[i] + mns[i + 1] && mns[i] + mns[i + 1] < mn) {
            m -= mns[i] + mns[i + 1];
            ans += 2;
            pos += 2;
        } else if (m >= mns[i] && mns[i] < a[mnid][!now]) {
            m -= mns[i];
            ans++;
            now ^= 1;
            pos++;
        } else break;
        i = pos;
    }
    ans += m / mn << 1;
    m %= mn;
    if (pos < n - 1) {
        mn = min(mns[pos], a[mnid][!now]);
        long long mx = max(mns[pos], a[mnid][!now]);
        if (m >= mn) m -= mn, ans++;
        if (m >= mx) m -= mx, ans++;
    } else if (m >= a[mnid][!now]) {
        ans++;
    }
    cout << ans;
    return 0;
}

/*

lg uid 558147 :)

rp += 114514!

9:17
qwq why it's shift tanxin!!!
or my tanxin is wrong?
but only the answer of example 6 is wrong!
my answer is less than the correct answer and only less one!
oh, my English is very terrible.
can i get 100 pts?
...

9:49
oh shift, still wrong.
but i think my solution is correct.
or small mistake?

11:37
oh no, T2 only 28 pts.
and T1 still wrong!!!

11:48
oh yes, T3 get 8 pts.

12:46
oh yeah!!!!!! example 6 is correct!!!!
maybe AC?
i hope that T1 AC.

12:56
the end horse up (?.
and is immediately or immediatelly?
i remember is immediately?
i forget.

bye, NOIP.
may see you next time next year!

*/
