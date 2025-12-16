#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAXN = 1e5+5;
ll n,m,ans,bestSum;
struct CANDY{
    ll p1,p2,psum;
}can[MAXN];
//ll dp[505][MAXN];
bool cmp1(CANDY c1,CANDY c2)
{
    return c1.psum < c2.psum;
}
bool cmp2(CANDY c1,CANDY c2)
{
    return c1.p1 < c2.p1;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i = 1; i <= n; i++)
    {
        cin>>can[i].p1>>can[i].p2;
        can[i].psum = can[i].p1 + can[i].p2;
    }
    sort(can+1,can+n+1,cmp1);
    ans = m / can[1].psum * 2;
    m %= can[1].psum;
    bestSum = can[1].psum;


    sort(can+1,can+n+1,cmp2);

    int ind;
    if(m >= can[1].p1)
    {
        for(int i = 1; i <= n; i++)
        {
            if((can[i].p1 + can[i-1].p1) <= bestSum)
            {
                ans ++;
                m -= can[i-1].p1;
            }
            else
            {
                ind = i - 1;
                break;
            }
        }

        while(m < 0)
        {
            if(can[ind].p1 + can[ind-1].p1 < bestSum && m + bestSum > 0)
            {
                m = m + bestSum;
                ans -= 2;
                ind -= 2;

            }
            else
            {
                m += can[ind].p1;
                ans--;
                ind--;

            }
            }

    }

    cout<<ans<<'\n';
    return 0;
}
