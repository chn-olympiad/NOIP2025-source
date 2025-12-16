#include <bits/stdc++.h>
using namespace std;
#define rep(i, a, b) for(int i = a;i <= b;i++)
typedef long long ll;
const int Max = 1e5+5;
ll n, m;
struct candy{
    ll a, b;
}c[Max];
bool cmp(candy l, candy r)
{
    return l.a < r.a;
}
int main()
{
    //UID:687685
    //Blue Archive!
    //It's my first time in NOIP, soooooooo nervous
    //I might get 0pts in the test TAT
    //I'm so weak. A lot of people are younger than me
    //But never mind, I came here only to play for a while
    //and to avoid my annoying classmates j/k
    //12:57 100+0+0+0=100 see you next year! (please give me 1= next year)
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld %lld", &n, &m);
    ll minn = 1e18, last = 0, pos = 0, ans = 0;
    rep(i, 1, n)
    {
        scanf("%lld %lld", &c[i].a, &c[i].b);
        c[i].b += c[i].a;
        minn = min(minn, c[i].b);
    }
    sort(c+1, c+n+1, cmp);
    rep(i, 1, n)
    {
        if(2*c[i].a <= minn)m -= c[i].a, ans++, last = c[i].a;//Ciallo!
        else
        {
            pos = i;
            break;
        }
    }
    ans += (m/minn)*2;
    m %= minn;
    if(last+m >= minn||c[pos].a <= m)ans++;
    printf("%lld", ans);
    return 0;
}
