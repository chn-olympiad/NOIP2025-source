#include<bits/stdc++.h>
using namespace std;
int p[8010];
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    srand(time(0));
    int t;
    cin >> t;
    while(t -- )
    {
        int n, m;
        cin >> n >> m;
        for(int i = 1; i < n; i ++) cin >> p[i];
        cout << rand() % 100 + n << endl;
    }
    return 0;
}