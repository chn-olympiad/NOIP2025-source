#include<bits/stdc++.h>
using namespace std;
int id, T;
int n, m, a[50005], cnt, b[50005];
struct node
{
    int a, b;
    double c;
}c[50005];
int ans;
bool cmp(int a, int b)
{
    return a > b;
}
bool cmpdouble(node a, node b)
{
    return a.c > b.c;
}
int check()
{
    cout << "check: ";
    for(int i = 1; i <= n; i ++)
    {
        cout << b[i] << " ";
    }
    cout << endl;
    for(int i = 1; i <= n; i ++)
    {
        c[i].c = a[i] * 1.0 / b[i];
        cout << " c: " << c[i].c << endl;
        c[i].a = a[i];
        c[i].b = b[i];
    }
    sort(c + 1, c + n + 1, cmpdouble);
    for(int i = 1; i <= n; i ++)
    {
        cout << "cc: " << c[i].c  << " " << c[i].a<< endl;
    }
    int sum = 0, mon = m;
    for(int i = 1; i <= n; i ++)
    {
        if(mon < c[i].b) continue;
        cout << "a " << c[i].a << endl;
        sum += c[i].a;
        mon -= c[i].b;
    }
    cout << "sum: " << sum << endl;
    return sum;
}
void dfs(int l)
{
    if(l > n)
    {
        if(check() == cnt)
        {
            ans ++;
        }
        return ;
    }
    b[l] = 1;
    dfs(l + 1);
    b[l] = 2;
    dfs(l + 1);
}
void solve()
{
    cin >> n >> m;
    ans =  cnt = 0;
    for(int i = 1; i <= n; i ++)
    {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1, cmp);
    for(int i = 1; i <= min(n, m); i ++)
    {
        cnt += a[i];
    }
    dfs(1);
    cout << ans << endl;
}
signed main()
{
    cin >> id >> T;
    while(T --)
    {
        solve();
    }
}