#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int n;
ll m;
int xx[100005],yy[100005];
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>> que;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin >> n >> m;
    int msm = 0x3f3f3f3f;
    for(int i = 1;i <= n;i++) {
        cin >> xx[i] >> yy[i];
        if(msm > xx[i] + yy[i]) {
            msm = xx[i] + yy[i];
        }
        que.push({xx[i],yy[i]});
    }
    ll ans = 0;
    while(que.size()) {
        pair<int,int> cur = que.top();
        int a = cur.first; que.pop();
        pair<int,int> cur2 = que.top();
        int b = cur2.first; que.pop();
        if(cur2.first > cur.second) {
            b = cur.second;
            swap(cur.first,cur.second);
            swap(cur2.first,cur2.second);
        }
        if(a + b < msm) {
            ans += 2;
            m -= a + b;
            swap(cur.first,cur.second);
            swap(cur2.first,cur2.second);
            que.push(cur);
            que.push(cur2);
        } else {
            que.push(cur);
            que.push(cur2);
            break;
        }
    }
    ans += (m / msm) * 2;
    m %= msm;
    while(que.size()) {
        pair<int,int> cur = que.top();
        que.pop();
        if(m < cur.first) continue;
        m -= cur.first;
        ++ans;
        que.push({cur.second,cur.first});
    }
    cout << ans << "\n";
    return 0;
}
