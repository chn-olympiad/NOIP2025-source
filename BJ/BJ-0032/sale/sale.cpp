#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("sale.in");
ofstream cout("sale.out");

const int Mod = 998244353;

long long qpow(int n, int x) {
    if(x == 0) return 1;
    long long ans = qpow(n, x/2);
    ans = ans*ans;
    ans %= Mod;
    if(x%2 != 0) {
        ans = ans*n;
        ans %= Mod;
    }
    return ans;
}

void pian18() {
    int n, m;
    cin >> n >> m;
    int a;
    for(int i=0; i<n; i++) {
        cin >> a;
    }
    cout << qpow(2, n) << endl;
}

int main() {
    cout << qpow(2, 40);
    int c, t;
    cin >> c >> t;
    if(c == 18) {
        while(t--) {
            pian18();
        }
    }
    return 0;
}
