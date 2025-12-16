#include <iostream>
#include <algorithm>
using namespace std;

int n;//1e5
long long m, ans;//1e18
int o[100005], s;
//只能拿一次(性价比优于和)，和（只用最大，消耗a+b获得两颗糖），最后考虑（性价比劣于和），1e5，1e9，2e9

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m, s = o[0] = 2e9;
    for(int i = 1, x, y; i <= n; i++) //买奇数个相当于买了一个x又买了若干组xy
    {
        cin >> x >> y;
        o[i] = x;
        s = min(s, x + y);
    }
    sort(o + 1, o + n + 1);
    /*
    cerr << "m:" << m << endl << "s:" << s << endl << "o:";
    for(int i = 1; i <= n; i++)
        cerr << o[i] << ' ';
    cerr << endl;
    */
    long long t = m / s; //再买组合中性价比最优的
    ans = max(ans, t * 2);
    for(int i = 1; i <= n; i++) //先买性价比更优的落单的
        if(m >= o[i])
        {
            m -= o[i];
            t = m / s; //再买组合中性价比最优的
            ans = max(ans, i + t * 2);
        }
        else
            break;
    /*
    cerr << "m:" << m << endl << "s:" << s << endl << "t:" << t << endl << "ans:" << ans << endl;
    */
    cout << ans;
    return 0;
}
