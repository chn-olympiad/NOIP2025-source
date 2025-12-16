#include <bits/stdc++.h>
using namespace std;

struct Node{
    int x, y, s;
}c[100005];

bool cmp(Node p, Node q) {
    return p.x < q.x;
}
int ans;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n;
    long long m;
    cin >> n >> m;
    int mn = 2000000001, standard = -1;
    for(int i=0; i<n; i++) {
        int a, b;
        scanf("%d %d", &a, &b);
        c[i].x = a;
        c[i].y = b;
        c[i].s = a + b;
        mn = min(mn, c[i].s);
        //cout << "line" << i << ": " << c[i].s << endl;
    }
    sort(c, c+n, cmp);

    for(int i=0; i<n; i++) {
        if(2 * c[i].x < mn && c[i].s > mn) {
            if(m > c[i].x) {
                ans++;
                m -= c[i].x;
                standard = max(standard, c[i].x);
                //cout << "-" << c[i].x << endl;
                swap(c[i].x, c[i].y);

            } else if(m == c[i].x) {
                ans++;
                cout << ans;
                return 0;
            } else {
                cout << ans;
                return 0;
            }
        }
    }
    for(int i=0; i<n; i++) {
        if(c[i].x < c[i].y && c[i].s == mn) {
            if(m > c[i].x) {
                ans++;
                m -= c[i].x;
                standard = max(standard, c[i].x);
                //cout << "-" << c[i].x << endl;
                swap(c[i].x, c[i].y);

            } else if(m == c[i].x) {
                ans++;
                cout << ans;
                return 0;
            } else {
                cout << ans;
                return 0;
            }
        }
    }
    //cout << m << " " <<ans << endl;
    ans += 2 * (m / mn);
    m -= (m / mn) * mn;
    sort(c, c+n, cmp);
    for(int i=0; i<n; i++) {
        if(m > c[i].x) {
            ans++;
            m -= c[i].x;
        } else if(m == c[i].x) {
            ans++;
            cout << ans;
            return 0;
        } else {
            if(m + standard >= mn) ans++;
            cout << ans;
            return 0;
        }
    }
    return 0;
}
