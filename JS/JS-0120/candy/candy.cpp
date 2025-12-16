#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
typedef pair<LL , int> PII;
const int N = 1e5 + 10;
int n , cnt = 0 ;
LL m , t = 0x3f3f3f3f3f3f3f3f;
LL x[N] , y[N] , a[N];
LL s[N] , ans = 0 , lg = 2e18;
int f = 1;
LL solve(int u)
{
    LL w = m , res = 0 , k = 0;
    priority_queue<PII , vector<PII> , greater<PII> > q1;
    while(!q1.empty())q1.pop();
    for(int i = 1; i <= n ; i ++)
    {
        if(x[i] <= x[u])q1.push({x[i] , i});
        while(!q1.empty() && q1.top().second <= k)q1.pop();
        if(y[i] <= y[u] && !q1.empty() && q1.top().second >= k)
        {
            res += 2;
            w -= q1.top().first + y[i];
            k = i;
        }
    }
    if(!q1.empty() && q1.top().second >= k)
    {
        res ++;
        w -= q1.top().first;
    }
    res += w / s[u] * 2;
    return res;

}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0) , cout.tie(0);
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for(int i = 1; i <= n ; i ++)
    {
        cin >> x[i] >> y[i];
        s[i] = x[i] + y[i];
        if(lg > s[i])
        {
            lg = s[i];
            cnt = 0;
            a[++ cnt] = i;
        }
        else if(lg == s[i])
             a[++ cnt] = i;
    }
    for(int i = 1; i <= n ; i ++)
        if(x[i] != y[i])f = 0;
        else t = min(t , x[i]);
    if(f == 1)cout << m / t << endl;
    else
    {
        for(int i = 1; i <= cnt ; i ++)
        ans = max(ans , solve(a[i]));
        cout << ans << endl;
    }
    return 0;
}
