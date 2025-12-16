#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
#define ull unsigned long long
ull a[N];
ull dp[N];
ull f[N];
list<int> l;
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    for(int i=1;i<=n;i++)
    {
        cin >> a[i];
        dp[i]=dp[i-1]+a[i];
    }
    int q;
    cin >> q;
    while(q--)
    {
        int L,R;
        cin >> L >> R;
        if(L==R)
        {
            for(int i=L;i<=n;i++)
            {
                f[i]=dp[i]-dp[i-L];
            }
            while(!l.empty()) l.pop_back();
            ull ans=0;
            for(int i=1;i<=n;i++)
            {
                if(i+L-1<=n)
                {
                    while(!l.empty() && f[l.front()]<f[i+L-1]) l.pop_front();
                    l.push_front(i+L-1);
                }
                while(!l.empty() && l.back()<i-L+1)
                {
                    l.pop_back();
                }
                ull cnt=f[l.back()];
                cnt=cnt*i;
                ans=ans^cnt;
            }
            cout << ans << "\n";
            continue;
        }

    }
    return 0;
}
