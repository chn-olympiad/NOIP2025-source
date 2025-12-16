#include <bits/stdc++.h>
using namespace std;

int c,t,n,m,x,y,z,m1,cnt,cnt1,cnt2,d;

bool f;

//double a[6000],b[6000],c[6000];

struct str
{
    int a;
    int b;
    double c;
}s[6000],s1[6000];

bool cmp(str s3, str s2)
{
    if(s3.c > s2.c) return true;
    return false;
}

bool cmpp(str s3, str s2)
{
    if(s3.a > s2.a) return true;
    return false;
}

bool pd()
{
    m1 = m;
    cnt = 0;
    cnt1 = 0;
    z = 0;
    for(int i=1; i<=n; i++)
    {
        s[i].a = s1[i].a;
        s[i].b = s1[i].b;
    }
    for(int i=1; i<=n; i++)
    {
        s[i].c = s[i].a/s[i].b;
        //cout << s[i].c << ' ';
    }
    //cout << '\n';
    //cout << '\n';
    sort(s+1, s+n+1,cmp);
    for(int i=1; i<=n; i++)
    {
        if(m1 >= s[i].b)
        {
            m1 -= s[i].b;
            cnt += s[i].a;
        }
        if(m == 0) break;
    }
    //cout << '\n';
    //cout << '\n';
    sort(s+1, s+1+n, cmpp);
    m1 = m;
    z = 0;
    for(int i=1; i<=n; i++)
    {
        if(m1 >= s[i].b)
        {
            m1 -= s[i].b;
            cnt1 += s[i].a;
        }
        if(m == 0) break;
    }
    // cout << '\n';
    //cout <<  m << ' ' << cnt << ' ' << cnt1 << '\n';
    if(cnt >= cnt1) return true;
    return false;
}

void dfs(int n,int y)
{
    if(y > n)
    {
        /*for(int i=1; i<=n; i++)
        {
            cout << s1[i].b << ' ';
        }
        cout << '\n';*/
        if(pd())
        {
            cnt2++;
        }
        return ;
    }
    else
    {
        s1[y].b = 1;
        dfs(n,y+1);
        s1[y].b = 2;
        dfs(n,y+1);
    }
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        f = true;
        cnt2 = 0;
        for(int i=1; i<=n; i++)
        {
            cin >> s1[i].a;
            if(i > 1 && s1[i].a != s1[i-1].a) f = false;
        }
        if(f)
        {
            d = 1;
            for(int i=1; i<=n; i++)
            {
                d *= 2;
                d %= 998244353;
            }
            cout << d << '\n';
        }
        else
        {
            dfs(n,1);
            cout << cnt2;
        }
    }
    return 0;
}
