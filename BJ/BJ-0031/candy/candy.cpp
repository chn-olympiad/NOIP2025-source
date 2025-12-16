#include <bits/stdc++.h>
using namespace std;
const int N = 1E5;
int x[N + 5], y[N + 5];
int pick[N + 5];
int n;
long long m;
int find1() {
    int minn = x[1];
    for(int i = 2; i <= n; i++) {
        if(x[i] < minn) {
            minn = x[i];
        }
    }
    return minn;
}
int find2() {
    int minn = x[1] + y[1];
    int target = 1;
    for(int i = 2; i <= n; i++) {
        if(x[i] + y[i] < minn) {
            minn = x[i] + y[i];
            target = i;
        }
    }
    return target;
}
int find3() {
    int minn = pick[1];
    int p = 1;
    for(int i = 2; i <= n; i++) {
        if(pick[i] < minn) {
            minn = pick[i];
            p = i;
        }
    }
    return p;
}
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    //int n;
    //long long m;
    cin >> n >> m;
    bool f = true;
    for(int i = 1; i <= n; i++) {
        cin >> x[i] >> y[i];
        if(f && x[i] != y[i]) {
            f = false;
        }
    }
    long long ans = 0;
    if(f) { //xi == yi
        int minn = find1();
        ans = m / minn;
        cout << ans << endl;
    } else { //xi != yi
        int target = find2();
        ans += m / (x[target] + y[target]) * 2;
        m %= (x[target] + y[target]);
        for(int i = 1; i <= n; i++) {
            pick[i] = x[i];
        }
        while(m != 0) {
            int p = find3();
            int t = p;
            if(pick[t] > m){
                break;
            }
            ans += 1;
            m -= pick[t];
            pick[p] = x[p] + y[p] - pick[p];
        }
        cout << ans << endl;
    }
    return 0;
}
