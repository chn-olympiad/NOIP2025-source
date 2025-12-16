#include <iostream>
#define int long long
using namespace std;

const int mod = 998244353;

signed main()
{
    int ans = 1;
    for(int i = 1;i <= 298;i++)
    {
        ans = (ans * 2) % mod;
    }
    cout << ans;
    return 0;
}
