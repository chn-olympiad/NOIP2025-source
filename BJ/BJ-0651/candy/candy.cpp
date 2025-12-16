#include<iostream>
#include<algorithm>
using namespace std;
#define int long long
const int N = 1e5 + 5;
const int inf = 1e18;

int n,m,x[N],y[N],minn=inf,ans;

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin >> n >> m;
    int pos = 0; x[0] = y[0] = inf;
    for(int i=1;i<=n;i++)
    {
        cin >> x[i] >> y[i];
        if(x[pos] + y[pos] > x[i] + y[i] || (x[pos] + y[pos] == x[i] + y[i] && x[pos] < x[i])) pos = i;
    }
    int flag = 0;
    for(int i=1;i<=n;i++) if(x[pos] + y[pos] == x[i] + y[i]) flag++;
    // cout << flag << '\n';
    int minn = (x[pos] + y[pos]); int numx = x[pos], numy = y[pos];
    sort(x+1,x+n+1);
    // for(int i=1;i<=n;i++) cout << x[i] << " "; cout << '\n';
    // cout << numx << " " << numy << '\n';
    for(int i=1;i<=n;i++) if(x[i] == numx) {pos = i; break;}
    // cout << pos << '\n';
    int sum = 0;
    for(int i=0;i<=n;i++)
    {
        if(i > 0) sum += x[i];
        int num = m - sum;
        int cnt;
        if(i >= pos)
        {
            cnt = ((num - numy) / minn);
            if(num - (cnt * minn + numy) >= numx) cnt = cnt * 2 + 2;
            else cnt = cnt * 2 + 1;
        }
        else
        {
            cnt = num / minn;
            if(num - cnt * minn >= numx) cnt = cnt * 2 + 1;
            else cnt = cnt * 2;
        }
        // cout << i << " " << cnt << '\n';
        ans = max(ans,i+cnt);
    }
    cout << ans << '\n';
    return 0;
}
