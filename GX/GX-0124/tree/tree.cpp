#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e6 + 8;
ll T, n, m, asn, p[N], cnt[N], huan = 0;
int main()
{
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while(T--)
    {
        //vector<ll> t[N];
        memset(cnt, 0, sizeof(cnt));
        cin >> n >> m;
                for(int i = 1; i < n; ++i)
        {
            cin >> p[i];
            //t[i + 1].push_back(p[i]);
            cnt[p[i]]++;
            huan = max(huan, cnt[ p[i] ]);
        }
        if(m == 2)
        {
            if(huan >= n-1)
            {
                cout << n+1 <<endl;
            }
            cout << n+1 << endl;
            continue;
        }
        else
            cout << n+1 << endl;
    }
    return 0;
}
