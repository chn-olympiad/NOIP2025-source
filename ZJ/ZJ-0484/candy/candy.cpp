#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 50,inf = 3e9 + 50;
int n = 0,m = 0,ans = 0;
struct node
{
    int x,y;
}a[N];
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++) scanf("%lld%lld",&a[i].x,&a[i].y);
    int res = inf; // save max{x_i + y_i}
    for(int i = 1;i <= n;i++) res = min(res , a[i].x + a[i].y);
    int nmax = 0;
    //cout << res << " \n";
    for(int i = 1;i <= n;i++)
    {
        if(2 * a[i].x <= res)
        {   
        	
            nmax = max(nmax,a[i].x);
            m -= a[i].x;
            ans++;
            //cout << "x:" << a[i].x << " m:" << m << " ans:" << ans << " \n";
        }
    }
    //cout << "m%res:"  << (m % res) << " nmax:" << nmax << " " << (m%res) + nmax  << " \n";
    
    ans += (m / res) * 2ll;
    if((m % res) + nmax >= res) ans++;
    cout << ans;
    return 0;
}