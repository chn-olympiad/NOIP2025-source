#include <bits/stdc++.h>
using namespace std;

long long n,m,cnt;

bool f,fb;

struct str
{
    int x;
    int y;
    int s;
}a[100100];

bool cmp(str s1, str s2)
{
    if(s1.x < s2.x) return true;
    return false;
}

bool cmpp(str s1, str s2)
{
    if(s1.s < s2.s) return true;
    return false;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    f = true;
    fb = true;
    for(int i=1; i<=n; i++)
    {
        cin >> a[i].x >> a[i].y;
        if(a[i].x != a[i].y) f = false;
        if(a[i].x < a[i].y) fb = false;
        a[i].s = a[i].x+a[i].y;
    }
    //if(f) cout << 1;
    if(n == 1)
    {
        while(m>0)
        {
            if(m - a[1].x >= 0)
            {
                m -= a[1].x;
                cnt++;
                if(m-a[1].y >= 0)
                {
                    m -= a[1].y;
                    cnt++;
                }
                else
                {
                    break;
                }
            }
            else
            {
                break;
            }
        }
        cout << cnt << '\n';
    }
    else if(f)
    {
        //cout << 1;
        sort(a+1, a+n+1, cmp);
        while(m>0)
        {
            if(m - a[1].x >= 0)
            {
                m -= a[1].x;
                cnt++;
                if(m-a[1].y >= 0)
                {
                    m -= a[1].y;
                    cnt++;
                }
                else
                {
                    break;
                }
            }
            else
            {
                break;
            }
        }
        cout << cnt << '\n';
    }
    else
    {
        sort(a+1,a+1+n,cmpp);
        /*for(int i=1; i<=n; i++)
        {
            cout << a[i].x << ' ' << a[i].y << "\n";
        }
        cout << "\n";
        cout << "\n";*/
        while(m >= a[1].s)
        {
            m -= a[1].s;
            cnt+=2;
        }
        sort(a+1,a+1+n,cmp);
        /*for(int i=1; i<=n; i++)
        {
            cout << a[i].x << ' ' << a[i].y << "\n";
        }*/
        for(int i=1; i<=n; i++)
        {
            if(m >= a[i].x)
            {
                m -= a[i].x;
                cnt++;
            }
            else break;
        }
        cout << cnt << "\n";
    }
    return 0;
}
