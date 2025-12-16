#include <fstream>
#include <algorithm>

using namespace std;

ifstream cin("candy.in");
ofstream cout("candy.out");

const int N = 1e5+5;
struct CMon {
    int a, b;
} candy[N];

bool csmaller(CMon x, CMon y) {
    return (x.a + x.b) < (y.a + y.b);
}

long long cb(long long m, int x) {
    long long ans = 0;
    ans = m/(candy[x].a+candy[x].b)*2;
    m = m % (candy[x].a+candy[x].b);
    if(candy[x].a <= m) {
        ans++;
    }
    return ans;
}

int main() {
    int n;
    long long m;
    int minc = 0;
    cin >> n >> m;
    for(int i=0; i<n; i++) {
        cin >> candy[i].a >> candy[i].b;
    }
    sort(candy, candy+n, csmaller);
    int fc = candy[0].a+candy[0].b;
    int hfc = fc/2;
    long long ans = 0;
    long long mo = m;
    for(int t = 0; t<n; t++) {
        if(candy[t].a + candy[t].b > fc) {
            break;
        }
        long long s = 0;
        m = mo;
        for(int i=0; i<n; i++) {
            if(i == t) {
                continue;
            }
            if(candy[i].a > hfc) {
                continue;
            }
            m -= candy[i].a;
            s++;
        }
        s += cb(m, t);
        ans = max(ans, s);
    }
    cout << ans << endl;
    return 0;
}
