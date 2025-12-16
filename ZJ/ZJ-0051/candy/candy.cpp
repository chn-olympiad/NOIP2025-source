/*
g++ candy.cpp -o candy -O2 -std=c++14 -static -pedantic -Wall
*/

#include <bits/stdc++.h>
using namespace std;
int n; long long m;
int x[100010], y[100010];
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for (int i = 1; i <= n; ++i)cin >> x[i] >> y[i];
    vector<int> A(x + 1, x + n + 1);
    sort(A.begin(), A.end());
    int mn = 2e9 + 10;
    for (int i = 1; i <= n; ++i)mn = min(mn, x[i] + y[i]);
    long long rs = m / mn * 2;
    int ct = 0;
    for (int u : A){
        if (m < u)break;
        m -= u; ++ct;
        rs = max(rs, ct + m / mn * 2);
    }
    cout << rs << endl;
    return 0;
}
/*
g++ candy.cpp -o candy -O2 -std=c++14 -static -pedantic -Wall
time ./candy <candy1.in >.out
diff .out candy1.ans
time ./candy <candy2.in >.out
diff .out candy2.ans
time ./candy <candy3.in >.out
diff .out candy3.ans
time ./candy <candy4.in >.out
diff .out candy4.ans
time ./candy <candy5.in >.out
diff .out candy5.ans
time ./candy <candy6.in >.out
diff .out candy6.ans
time ./candy <candy7.in >.out
diff .out candy7.ans
*/
