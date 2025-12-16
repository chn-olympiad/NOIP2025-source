#include <fstream>
#include <algorithm>
using namespace std;

using ll = long long;
const int N = 1e5;

int x[N], y[N];

int main() {
    ifstream in("candy.in");
    ofstream out("candy.out");
    int n; ll m; in >> n >> m;
    for(int i = 0; i < n; i++) in >> x[i] >> y[i];

    int mn = 2e9 + 1;
    for(int i = 0; i < n; i++)
        mn = min(mn, x[i] + y[i]);

    sort(x, x + n); 
    ll an = m / mn * 2;
    ll s = 0;
    for(int i = 0; i < n && (s += x[i], m >= s); i++)
        an = max(an, (m - s) / mn * 2 + i + 1); 
    out << an << '\n';
}
