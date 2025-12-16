#include <iostream>
#include <cmath>
using namespace std;
int n,a[200005],L,R,mmx[200005],mmd[200005],st[200005][25];
int dp[200005],q;
int ffm(long long d,long long e)
{
    if(d < 0)d = 0;
    if(d > e)return -1e9;
    long long k = log2(e - d + 1);
    return max(st[d][k],st[e - (1 << k) + 1][k]);
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(long long i = 1;i <= n;i ++)cin >> a[i];
    cin >> q;
    q = 10;
    while(q --)
    {
        cin >> L >> R;
        unsigned int long long ans = 0;
        for(int i = 1;i <= n;i ++)
        {
            int num = 0,gr = 0,gm = 0,amf = 0,aans = -1e9;
            for(int j = i + 1;j - i <= R && j <= n;j ++)
            {
                gr += a[j];
                mmx[j - i] = st[j - i][0] = gr;
                amf = j - i;
            }
            for(int j = 1;j <= min(amf,25);j ++)
                for(int k = 0;k + (1 << j) - 1 <= amf;k ++)st[k][j] = max(st[k][j - 1],st[k + (1 << (j - 1))][j - 1]);
            for(int j = i;i - j < R && j >= 1;j --)
            {
                gm += a[j];
                aans = max(aans,ffm(L - (i - j + 1),min(n - i,R - (i - j + 1))) + gm);
            }
            ans ^= (unsigned long long)((long long)aans * i);
        }
        cout << ans << '\n';
    }
}
//退役，再见。
