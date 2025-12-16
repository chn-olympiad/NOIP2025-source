#include <bits/stdc++.h>

using namespace std;

long long n , m , fa[100010] , cnt , ans , a[100010] , sum , dis[10] , b[100010];
const int mod = 998244353;

void work(int x)
{
    if(x == n + 1)
    {
        long long sum = 0;
        for(int i = 1; i <= n; ++ i)
        {
            memset(dis , 0 , sizeof(dis));
            for(int j = 1; j <= n; ++ j)
            {
                int f = j;
                if(f == i)
                {
                    dis[a[f]] ++;
                }
                else
                    while(fa[f] != 0)
                    {
                        f = fa[f];
                        if(f == i)
                        {
                            dis[a[j]] = 1;
                            break;
                        }
                    }
            }
            for(int j = 0; j <= n; ++ j) 
            {
                if(dis[j] == 0)
                {
                    sum += j;
                    // cout << j << " ";
                    break;
                }
            }
        }
            // cout << '\n';
        ans = max(ans , sum);
        return;
    }
    for(int i = 0; i < n; ++ i)
    {
        a[x] = i;
        work(x + 1);
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    int T;
    cin >> T;
    while(T --)
    {
        ans = 0;
        cin >> n >> m;
        for(int i = 1; i <= n; ++ i) b[i] = 0;
        for(int i = 2; i <= n; ++ i) cin >> fa[i];
        if(n > 7 && m <= 2)
        {
            for(int i = 2; i <= n; ++ i)
            {
                b[fa[i]] ++;
            }
            long long mx = 0;
            for(int i = 2; i <= n; ++ i)
            {
                if(b[i] != 0)
                {
                    ans += b[i] + 2;
                    mx = max(mx , b[i] + 1);
                }
            }
            ans += mx + 1;
            for(int i = 2; i <= n; ++ i)
            {
                if(fa[i] == 1 && b[i] == 0) ans ++;
            }
            cout << ans << '\n';
            continue;
        }
        ans = 0;
        work(1);
        cout << ans << '\n';
    }
    
    return 0;
}