#include "bits/stdc++.h"
#define ll long long
#define F(i,x,y) for (int i = (x); i <= (y); ++ i)
#define D(i,x,y) for (int i = (x); i >= (y); -- i)
#define IOS ios :: sync_with_stdio (false); cin.tie (0); cout.tie (0);
#define OPEN freopen (".in", "r", stdin); freopen ("test.out", "w", stdout);
using namespace std;
constexpr int N = 5005, T = 1e9;
int n, m;
ll ans;

mt19937 rng (time (NULL));

int main () {
    freopen ("test.in", "w", stdout);
    n = rng () % 2000 + 1, m = rng () % (n * 2);
    cout << n << ' ' << m << '\n';
    F (i, 1, n) {
        cout << rng () % 2 + 1 << ' ' << rng () % T + 1 << '\n';
    }
}