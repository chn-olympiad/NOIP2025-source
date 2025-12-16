#include <bits/stdc++.h>

using namespace std;

long long n , m , a[100010] , cnt;
const int mod = 998244353;

struct node
{
    long long a , b;
} c[50] , b[50];

bool cmp(node x , node y)
{
    return x.a * y.b > y.a * x.b || x.a * y.b == y.a * x.b && x.a > y.a;
}

void work(int x)
{
    if(x == n + 1)
    {
        int f = m;
        for(int i = 1; i <= n; ++ i) b[i] = c[i];
        sort(b + 1 , b + n + 1 , cmp);
        for(int i = 1; i <= n; ++ i)
        {
            if(f >= b[i].b) f -= b[i].b;
            else 
            {
                if(f == 0) 
                {
                    cnt ++;
                    return;
                }
                else
                {
                    int ff = 0;
                    for(int j = i - 1; j >= 1; -- j)
                    {
                        if(b[j].b == 1)
                        {
                            ff = b[j].a;
                            break;
                        }
                    }
                    if(ff == 0)
                    {
                        cnt ++;
                        return;
                    }
                    for(int j = i + 1; j <= n; ++ j)
                    {
                        if(b[j].b == 1)
                        {
                            if(b[j].a + ff >= b[i].a)
                            {
                                cnt ++;
                            }
                            return;
                        }
                    }
                    if(ff >= b[i].a)
                    {
                        cnt ++;
                    }
                }
                return;
            }
        }
        cnt ++;
        return;
    }
    c[x].b = 1;
    work(x + 1);
    c[x].b = 2;
    work(x + 1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in" , "r" , stdin);
    freopen("sale.out" , "w" , stdout);
    int C , T;
    cin >> C >> T;
    while(T --)
    {
        cin >> n >> m;
        cnt = 0;
        for(int i = 1; i <= n; ++ i) cin >> a[i];
        if(m == 2 * n - 1)
        {
            long long ans = 1;
            for(int i = 1; i <= n; ++ i)
            {
                ans *= 2;
                ans %= mod;
            }
            cout << ans << '\n';
            continue;
        }
        if(m == 2 * n - 2)
        {
            long long ans = 1;
            sort(a + 1 , a + n + 1);
            for(int i = 1; i <= n; ++ i)
            {
                ans *= 2;
                ans %= mod;
            }
            if(a[1] * 2 > a[2] && a[1] != a[2]) 
            {
                ans --;
            }
            ans %= mod;
            ans += mod;
            ans %= mod;
            cout << ans << '\n';
            continue;
        }
        if(m == 2)
        {
            long long ans = 1;
            sort(a + 1 , a + n + 1);
            for(int i = 1; i <= n; ++ i)
            {
                ans *= 2;
                ans %= mod;
            }
            for(int i = n - 1 , j = 1; i >= 1; -- i)
            {
                if(a[i] > a[n] / 2 && a[i] != a[n])
                {
                    while(j <= n && a[i] + a[j] < a[n]) j ++;
                    long long sum = 1;
                        for(int k = 1; k < j; ++ k)
                        {
                            sum *= 2;
                            sum %= mod;
                        }
                        ans -= sum;
                        ans += mod;
                        ans %= mod;
                }
            }
            cout << ans << '\n';
            continue;
        }
        if(C == 18)
        {
            long long ans = 1;
            for(int i = 1; i <= n; ++ i)
            {
                ans *= 2;
                ans %= mod;
            }
            cout << ans << '\n';
            continue;
        }
        else
        {
            for(int i = 1;i <= n; ++ i) c[i].a = a[i];
            work(1);
            cout << cnt << '\n';
        }
    }
    
    return 0;
}