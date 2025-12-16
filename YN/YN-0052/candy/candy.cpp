#include <bits/stdc++.h>

using namespace std;
const int N=1e5+5, M=1e4+5;
long long m, pri[N][2];
int f[M], n;
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i=1; i<=n; i++) cin >> pri[i][0] >> pri[i][1];
    for(int i=1; i<=n; i++)
        for(long long j=pri[i][0]; j<=m; j++)
        {
            f[j]=max(f[j], f[j-pri[i][0]]+1);
        }
    int ans=0;
    for(long long i=1; i<=m; i++) ans=max(ans, f[i]);
    cout << ans << endl;
    return 0;
}
