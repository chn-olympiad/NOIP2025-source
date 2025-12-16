#include<bits/stdc++.h>
using namespace std;
const int MAXN= 5e4+5;
int a[MAXN],l[MAXN],r[MAXN];
long long s[MAXN],dp[MAXN][33];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n,q,minn = 0;
    cin >> n;
    for(int i = 1;i <= n;i++)
    {
        cin >> a[i];
        s[i] = s[i-1]+a[i];
    }
    cin >> q;
    for(int i = 1;i <= q;i++)
    {
        cin >> l[i] >> r[i];
        minn = max(minn,r[i]-l[i]+1);
        //cout << l[i] << " " << r[i] << endl;
    }
    memset(dp,0xc0,sizeof(dp));
    //cout << minn << " " << n << endl;
    for(int len = 1;len <= minn;len++)
    {
        for(int i = 1;i <= n;i++)
        {
            for(int j = max(1,i-len+1);j <= n-len+1;j++)
            {
                int k = j+len-1;
                //cout << k << endl;
                dp[i][len]= max(dp[i][len],s[k]-s[j-1]);
            }
            //cout << i << " " << len << " " << dp[i][len] << endl;
        }
    }
    for(int i = 1;i <= q;i++)
    {
        unsigned long long ans = 0;
        for(int k = 1;k <= n;k++)
        {
            long long maxn = -1e18;
            for(int j = l[i];j <= r[i];j++) maxn = max(maxn,dp[k][j]);
            ans ^= 1ull*maxn*k;
        }
        cout << ans << endl;
    }
    return 0;
}
