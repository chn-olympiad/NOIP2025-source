#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll MAXN = 1e5 + 10,INF = 1e18;

ll x[MAXN];
ll sum[MAXN];

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    fill(x,x + MAXN,INF);

    ll n,m,cnt = 0;
    cin >> n >> m;
    for(int i = 0;i < n;i++)
    {
        int a,b;
        cin >> a >> b;
        sum[i] = a + b;
        x[i + 1] = a;
    }
    sort(sum,sum + n);
    sort(x + 1,x + n + 1);

    ll add = 0;
    ll add2 = sum[0] - m % sum[0];
    ll cnt2 = 0;
    ll i = 1;
    int flg = 1;
    while(true)
    {
        while(add2 + x[i] <= sum[0])
        {
            add2 += x[i];
            i++;
            cnt2++;
        }
        add2 -= sum[0];
        if(flg == 1 && cnt2 == 0)
        {
            i = 1;
            break;
        }
        if(flg == 0 && cnt2 <= 2)
        {
            i -= cnt2;
            break;
        }
        cnt2 = 0;
        flg = 0;
    }

    for(int j = 1;j <= i - 1;j++)
    {
        add += x[j];
    }
    cnt += 2 * ((m - add) / sum[0]);
    cnt += i - 1;

    cout << cnt << endl;
    fclose(stdin);
    fclose(stdout);
    return 0;
}
