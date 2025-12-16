#include <bits/stdc++.h>
#define int unsigned long long

using namespace std;

signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    int min_pair = -1;
    for (int i = 0; i < n; i++) {
        pair<int, int> p;
        cin >> p.first >> p.second;
        pq.push(p);
        if (p.first + p.second < min_pair || min_pair == -1) {
            min_pair = p.first + p.second;
        }
    }
    int count = 0;
    while (true) {
        pair<int, int> p = pq.top();
        if (p.first * 2 <= min_pair || m < min_pair) {
            pq.pop();
            if (p.first > m) {
                break;
            }
            m -= p.first;
            count++;
            pq.push({ p.second, p.first });
        } else {
            m -= min_pair;
            count += 2;
        }
    }
    cout << count;
    fclose(stdin);
    fclose(stdout);
    return 0;
}

