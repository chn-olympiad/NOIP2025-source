#include <iostream>
#include <queue>
using namespace std;
const int N = 1e5 + 5;
struct Candy {
    int x, y, now, weight;
    double val() {
        return now ? x : y;
    }
    void input() {
        scanf("%d%d", &x, &y); now = 1; weight = 1;
    }
    friend bool operator <(Candy a, Candy b) {
        int wa = a.val();
        int wb = b.val();
        return wa > wb;
    }
} c;
priority_queue<Candy> qsing, qpack;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m, mn = 2e9;
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++) {
        c.input();
        qsing.push(c);
        c.x += c.y;
        c.y = c.x;
        c.weight = 2;
        qpack.push(c);
    }
    int ans = 0;
    Candy cp = qpack.top();
    for(;;) {
        Candy cs = qsing.top(); qsing.pop();
        if(m < cs.val() && m < cp.val()) break;
        if(cp.val() / 2.0 < cs.val() * 1.0) {
            ans += m / cp.val() * 2;
            break;
        } else {
            m -= cs.val();
            cs.now ^= 1;
            qsing.push(cs);
            ans++;
        }
    }
    printf("%d\n", ans);
    return 0;
}
