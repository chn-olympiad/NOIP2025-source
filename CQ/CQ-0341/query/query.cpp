#include <bits/stdc++.h>
#define all(x) x.begin (), x.end ()
#define x first
#define y second
using namespace std;
using ll = long long;
using db = double;

template <typename T>
ostream & operator << (ostream &os, const vector <T> &a) {
    for (auto &v : a) os << v << ' ';
    return os;
}

template <typename T>
void cmax (T &a, const T &b) {if (a < b) a = b;}
template <typename T>
void cmin (T &a, const T &b) {if (a > b) a = b;}

void init () {
    
}

void solve () {
    cout << 0 << '\n';
}

int main () {
    freopen ("query.in", "r", stdin);
    freopen ("query.out" , "w", stdout);
    ios :: sync_with_stdio (0);
    cin.tie (0), cout.tie (0);

    int t = 1;
    // cin >> t;
    while (t--) solve ();
}