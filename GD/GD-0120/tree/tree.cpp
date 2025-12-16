#include <bits/stdc++.h>
using namespace std;

int id, T;
int n, m;
int a[5005];
int dep[5005];

int main()
{
    // freopen("candy7.in", "r", stdin);
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);

    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);

    cin >> T;
    while (T--)
    {
        cin >> n >> m;
        int cnt1 = 0, cnt2 = 0;
        for (int i = 2; i <= n; i++)
        {
            cin >> a[i];
            dep[i] = dep[a[i]] + 1;
            if (dep[i] == 1)
                cnt1++;
            else
                cnt2++;
        }
        if (!cnt2)
            cout << n + 1 << "\n";
        else
            cout << cnt2 * 3 + cnt1 + 3 << "\n";
    }
    
}