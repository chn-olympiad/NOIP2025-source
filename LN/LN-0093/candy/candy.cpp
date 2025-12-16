#include<bits/stdc++.h>
using namespace std;
int n;
long long m;
const int maxn = 1e5 + 10;
struct line {
    int x, y, sum, num;
}a[maxn];
bool cmp1(line s, line t) {//第一关键字为sum
    if(s.sum == t.sum)
        return s.x < t.x;
    return s.sum < t.sum;
}
bool vis[maxn] = {false};
int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    bool flaga = true, flagb = true;
    for(int i = 1; i <= n; i++) {
        cin >> a[i].x >> a[i].y;
        if(a[i].x < a[i].y)
            flagb = false;
        if(a[i].x != a[i].y)
            flaga = false;
        a[i].num = i;
        a[i].sum = a[i].x + a[i].y;
    }
    sort(a + 1, a + 1 + n, cmp1);
    /*for(int i = 1; i <= n; i++)
        cout << a[i].x << " " << a[i].y << "\n";*/
    long long ans = 0;
    if(flaga) {//A性质
        for(int i = 1; i <= n && m > 0; i++) {
            ans += (m / a[i].sum) * 2;
            m %= a[i].sum;
            if(m >= a[i].x)
                ans++, m -= a[i].x;
        }
        cout << ans;
        return 0;
    }
    if(flagb) {//B性质
        for(int i = 1; i <= n && m > 0; i++) {
            ans += (m / a[i].sum) * 2;
            m %= a[i].sum;
            if(m >= a[i].x)
                ans++, m -= a[i].x;
        }
        cout << ans;
        return 0;
    }
    /*for(int i = 1; i <= n; i++)
        cout << a[i].x << " " << a[i].y << "\n";*/
    for(int i = 1; i <= n && m > 0; i++) {
        for(int j = i + 1; j <= n && m > 0; j++) {
            if(vis[a[j].num]) {
                if(a[j].y <= min(a[i].x, a[i].y) && m >= a[j].y)
                    ans++, m -= a[j].y, vis[a[j].num] = false;
            }
            else {
                if(a[j].x <= min(a[i].x, a[i].y) && m >= a[j].x)
                    ans++, m -= a[j].x, vis[a[j].num] = true;
            }
        }
        /*cout << 1 << " i = " << i << " " << "ans = " << ans << " ";
        cout << "m = " << m << "\n";*/
        if(m <= 0)
            break;
        ans += (m / a[i].sum) * 2;
        m %= a[i].sum;
        if(m >= a[i].x && vis[a[i].num] == false)
            ans++, m -= a[i].x;
        if(m >= a[i].y && vis[a[i].num] == true)
            ans++, m -= a[i].y;
        /*cout << 2 << " i = " << i << " " << "ans = " << ans << " ";
        cout << "m = " << m << "\n";*/
    }
    cout << ans;
    return 0;
}
