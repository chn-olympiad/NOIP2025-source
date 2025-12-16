#include <bits/stdc++.h>

using namespace std;

long long n , m , b[100010] , ans;

struct node
{
    long long a , b;
} a[100010];

bool cmp(node x , node y)
{
    return x.a + x.b < y.a + y.b;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; ++ i) cin >> a[i].a >> a[i].b;
    sort(a + 1, a + n + 1 , cmp);
    for(int i = 1; i < n; ++ i) b[i] = a[i + 1].a;
    sort(b + 1, b + n);
    long long sum1 = 0 , sum2 = 0 , f = 0;
    for(int i = 1; i < n; i += 2)
    {
        sum1 = a[1].a + a[1].b;
        sum2 = b[i] + b[i + 1];
        if(sum2 > sum1) 
        {
            f = i + 1;
            break;
        }
    }
    if(f == 0)
    {
        if((n - 1) % 2 == 0) f = n - 1;
        else f = n - 2;
    }
    else f -= 2;
    // cout << m << '\n';
    // cout << f << '\n';
    // for(int i = 1; i <= f + 1; ++ i) cout << b[i] << " "; 
    // cout << '\n';
    // cout << a[1].a << " " << a[1].b << '\n';
    for(int i = 1; i <= f; ++ i) 
    {
        if(m >= b[i])
        {
            m -= b[i];
            ans ++;
        }
        else
        {
            if(m >= a[i].a)
            {
                m -= a[i].a;
                ans ++;
            }
            cout << ans;
            return 0; 
        }
    }
    while(1)
    {
        if(m >= a[1].a + a[1].b) m -= a[1].a + a[1].b , ans += 2;
        else
        {
            // cout << m << '\n';
            if(m + b[f] >= a[1].a + a[1].b + a[1].a) 
            {
                ans += 2;
            }
            else if(f == n - 1)
            {
                if(m >= a[1].a) 
                {
                    m -= a[1].a;
                    ans ++;
                }
            }
            else if(m >= a[1].a + b[f + 1]) 
            {
                m -= a[1].a + b[f + 1];
                ans += 2;
            }
            else if(m >= a[1].a) 
            {
                m -= a[1].a;
                ans ++;
            }
            else if(m >= b[f + 1]) 
            {
                m -= b[f + 1];
                ans ++;
            }
            else if(m + b[f] >= a[1].a + a[1].b) 
            {
                m -= b[f + 1];
                ans ++;
            }
            cout << ans;
            return 0;
        }
    }
    return 0;
}