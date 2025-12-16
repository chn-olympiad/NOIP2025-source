#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5 + 5,INF = 0x3f3f3f3f3f3f3f3f;
ll n,m,x[N],y[N],minn = INF,ans,sum;
int main() 
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin >> n >> m;
    for (ll i = 1;i <= n;i++) 
    {
        cin >> x[i] >> y[i];
        minn = min(minn,x[i] + y[i]);
    }
    ans = m / minn * 2;
    sort(x + 1,x + 1 + n);
    for (ll i = 1;i <= n;i++) 
    {
        sum += x[i];
        ans = max(ans,i + (m - sum) / minn * 2);
    }
    cout << ans << endl;
    return 0;
}
//t2 you chale.
//zhunbei tuiyi.
//12:00 faxian jielun shi cuode.
//wuli.