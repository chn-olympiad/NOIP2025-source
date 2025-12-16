#include<bits/stdc++.h>
using namespace std;

const int N = 8001;

int t;
int n,m;

int p[N];

int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    for (int i = 0; i < n; i ++ ) {
        cin >> n >> m;
        memset(p, 0, n);
        for (int i = 1; i < n; i ++ ) {
            cin >> p[i];
        }
    }
    return 0;
}

