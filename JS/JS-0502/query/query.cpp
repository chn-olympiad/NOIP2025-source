#include<bits/stdc++.h>
using namespace std;

const int N = 50001;
const int Q = 1025;

int n, q;

int a[N];
int L[Q],R[Q];

int main()
{
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 0; i < n; i ++ ) {
        cin >> a[i];
    }
    cin >> q;
    for (int i = 0; i < q; i ++ ) {
        cin >> L[i] >> R[i];
    }
    return 0;
}

