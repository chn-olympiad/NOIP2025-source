#include <bits/stdc++.h>
using namespace std;
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    int t;
    cin >> t;
    while (t--)
    {
        int n,m,p[100002]={0};
        cin >> n >> m;
        for (int i = 1;i <= n;i++) cin >> p[i];
        cout << (1+n)/2 << '\n';
    }
    return 0;
}
