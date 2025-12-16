#include <iostream>
#include <vector>
#include <algorithm>
#define ll long long
using namespace std;

int n;
ll m, ans;
struct candy
{
    ll x, y, plus, id;
};
bool cmp1(candy a, candy b)
{
    return a.plus < b.plus;
}
bool cmp2(candy a, candy b)
{
    return a.x < b.x;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    cin >> n >> m;
    vector<candy> v(n);

    for (int i = 0; i < n; i++)
    {
        cin >> v[i].x >> v[i].y;
        v[i].plus = v[i].x + v[i].y;
        v[i].id = i;
    }

    sort(v.begin(), v.end(), cmp1);

    int index = v[0].id;
    int x = v[0].x;
    int y = v[0].y;
    int pair = v[0].plus;

    sort(v.begin(), v.end(), cmp2);

    ll sum = 0, compare = 0;
    bool change = false;
    if (y >= v[0].x)
    {
        for (int i = 0; i < n; i++)
        {
            if (v[i].x + v[i + 1].x > pair){
                break;
            }
            if (sum + v[i].x > m){
                break;
            }
            sum += v[i].x;
            ans++;
        }
        change = true;
    }
    m -= sum;
    ans += m / pair * 2;
    if (!change){
        if (m % pair > x){
            ans++;
        }
    }
    else{
        if (m % pair > y){
            ans++;
        }
    }
    cout << ans;
    return 0;
}
// tan xin wo ai ni !!!
// wo yao he ni zu yi bei zi de OI
// (qi shi AFO zhi hou hai hui zai peng OI ma)
// (wo bu zhi dao)
// gan xie suo you bang zhu guo, zhi chi guo wo de
// lao shi, tong xue, peng yong
// yi ji xia ding jue xin de wo zi ji