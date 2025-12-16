/* Grade 8 juruo qwqwqwqwqwqwqwqwqwqwqwq.(Luogu UID 1024213)
   57min:  Accepted T1!
   64min:  Unable to understand the statement of T2...
   70min:  Give up T2.
   71min:  Decide to try getting 20 pts in T2.
   77min:  c?
   95min:  Realize that I wrongly understood T2.
   98min:  Give up T2 again.
   109min: Decide to try getting 40 pts in T4.
   120min: Try to get [25, 40] pts in T4.
   124min: 18446744073709551603????????????????
   127min: Give up T4.
   134min: Try to get 8 pts in T3(Case 13, 14).
   139min: d[1] = 0????????????
   140min: Give up T3.
   141min: Almost give up everything.
   142min: Start to prove T1.
   149min: Successfully used HI(human intelligence) to prove T1.
   176min: Go to the toilet.
   183min: T3 O(n^n) RE?
   184min: T3 O(n^n) TLE on case 1?
   189min: Give up T3 again.
   190min: Try to take a nap.
   197min: Failed to take a nap.
   198min: Fail to understand the statement of T2 again.
   199min: Give up T2 once again.
   212min: The statement of T2 is too confusing.
   217min: Try to take a nap again.
   220min: Failed to take a nap again.
   226min: The bro on the left used +inf pieces of paper.
   240min: qwertyuiopasdfghjklzxcvbnm.
   252min: Feel hungry and eat banana bread.
   253min: Feel full.
   260min: Give up everything.
   269min: Prediction: [100, 100], AFOing...
*/

#include<bits/stdc++.h>
using namespace std;
#define ull unsigned long long

ull n, m;
ull x[100005], y[100005];
ull a = ULLONG_MAX;
priority_queue<ull, vector<ull>, greater<ull> > q;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        a = min(a, x[i] + y[i]);
    }
    for(int i = 1; i <= n; i++) {
        if(x[i] < a) q.push(x[i]);
    }
    ull ans = m / a * 2, l = m - m / a * a, b = ans;
    // cout << l << '\n';
    ull sum = 0, cnt = 0;
    for(ull i = 0; q.size(); i++) {
        while(!q.empty() && sum + q.top() <= l + i * a) {
            sum += q.top();
            cnt++;
            q.pop();
        }
        ans = max(ans, b - i * 2 + cnt);
        // cout << i << ' ' << ans << '\n';
    }
    cout << ans;
    return 0;
}
