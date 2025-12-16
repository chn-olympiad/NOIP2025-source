#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll gets() {
    int input = getchar();
    ll ret = 0, neg = 1;
    while(input < '0' || input > '9') {
        if(input == '-') {
            neg = -1;
        }
        input = getchar();
    }
    while(input >= '0' && input <= '9') {
        ret = input - '0' + ret * 10;
        input = getchar();
    }
    return ret * neg;
}
void puts(ll output) {
    if(output < 0) {
        putchar('-');
        output = - output;
    }
    if(output > 9) {
        puts(output / 10);
    }
    putchar(char(output % 10 + '0'));
}
class Candy {
    public:
    ll a, b;
};
bool cmp1(Candy x, Candy y) {
    return x.a + x.b < y.a + y.b;
}
const ll INF = 1e18 + 7;
priority_queue<array<ll, 2>, vector<array<ll, 2>>, greater<array<ll, 2>>> q;
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    // ios::sync_with_stdio(false);
    // cin.tie(0);
    // cout.tie(0);
    int n = (int)gets();
    ll m = gets();
    vector<Candy> v(n);
    for(int i = 0; i < n; i ++) {
        v[i].a = gets(), v[i].b = gets();
    }
    sort(v.begin(), v.end(), cmp1);
    ll db = v[0].a + v[0].b;
    // cout << "db " << v[0].a << ' ' << v[0].b << '\n';
    ll ans = 0, tot = 0;
    for(int i = 0; i < n; i ++) {
        q.push({v[i].a, v[i].b});
    }
    vector<ll> tmp;
    while(q.top()[0] <= m && q.top()[0] <= db / 2) {
        array<ll, 2> nw = q.top();
        q.pop();
        m -= nw[0];
        // cout << "use " << nw[0] << " therefore " << nw[1] << '\n';
        ans ++;
        q.push({nw[1], nw[0]});
        tmp.emplace_back(nw[0]);
    }
    ans += (m / db) * 2;
    // cout << "use db " << (m / db) << " times\n";
    m %= db;
    ll cnt = 0, del = 0;
    while(!tmp.empty() && m + cnt < db) {
        cnt += tmp.back();
        del ++;
        tmp.pop_back();
    }
    if(m + cnt >= db) {
        tot = ans + 2 - del;
    }
    while(q.top()[0] <= m) {
        array<ll, 2> nw = q.top();
        q.pop();
        m -= nw[0];
        // cout << "use " << nw[0] << " therefore " << nw[1] << '\n';
        ans ++;
        q.push({nw[1], nw[0]});
    }
    ans = max(ans, tot);
    puts(ans);
    putchar('\n');
    return 0;
}
//g++ -g candy.cpp -o c -std=c++14 -O2 -Wall -Wextra -Wconversion -Wshadow -fsanitize=address,undefined
/*
4 22
1 6
3 4
7 2
3 6

*/