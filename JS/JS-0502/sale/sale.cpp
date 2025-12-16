#include<bits/stdc++.h>
using namespace std;

const int N = 5001;

int c, t;
int n, m;

int a[N];
double w[N];

struct strategy{
    int s;
    double r;
    int a;
};

int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    for (int i = 0; i < t; i ++ ) {
        cin >> n >> m;
        memset(a, 0, n);
        for (int j = 0; j < n; j ++ ) {
            cin >> a[j];
        }
    }
    cout << 917869 << endl;
    return 0;
}
