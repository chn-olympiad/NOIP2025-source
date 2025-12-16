#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e6 + 8;
ll n, m, cnt, asn, s, aasn, mm;
bool f[N], ff[N];
struct candy
{
    ll x, y, pos;
}a[N];
inline bool cmp(candy q, candy p)
{
    if(q.x == p.x) return q.y < p.y;
    return q.x < p.x;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    //ddd
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    //ddd
    cin >> n >> m;
    mm = m;
    s = 1e18;
    asn = 0;
    aasn = 0;
    for(int i = 1; i <= n; ++i)
    {
        cin >> a[i].x >> a[i].y;
        a[i].pos = i;
        s = min(s, a[i].x + a[i].y);
    }
    a[n + 1].x = 1e18, a[n + 1].y = 1e18;
    //cout << "s:" << s << endl;
    sort(a + 1, a + 1 + n, cmp);
    for(int i = 1; i < n; i += 2)
    {
        if( (a[i].x + a[i + 1].x) < s && i + 1 <= n)
        {
            mm = mm - (a[i].x + a[i + 1].x);
            ff[a[i].pos] = 1;
            ff[a[i + 1].pos] = 1;
            aasn += 2;
        }
        if(a[i].x >= s) break;
    }
    //cout << asn << endl;

    asn = asn + m / s * 2;
    aasn = aasn + mm / s * 2;
    mm = mm % s;
    m = m % s;

    //cout << asn << " " << m << endl;
    for(int i = 1; i <= n; ++i)
    {
        if(m >= 0)
        {
            if(m >= a[i].x && f[a[i].pos] == 0 )
            {
                m -= a[i].x;
                asn++;
                f[a[i].pos] = 1;
            }
            if(mm >= a[i].x && ff[a[i].pos] == 0)
            {
                mm -= a[i].x;
                aasn++;
                ff[a[i].pos] = 1;
            }
        }
        if(m < 0) break;
    }
    //cout << asn << " " << m << "\n x: \n";
    //for(int i = 1; i <= n; ++i)
        //if(a[i].x <= s) cout << a[i].x << " " << f[a[i].pos] << endl;
    cout << max(asn, aasn) << endl;
    return 0;
}
