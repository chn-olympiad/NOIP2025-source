#include<bits/stdc++.h>
#define ll long long
#define int long long
using namespace std;
const int N = 1e5 + 5;
int n, a[N][2];
ll m, ansi;
priority_queue<int>q;

signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios :: sync_with_stdio(false);
    cin >> n >> m;
    int mini = 2e9;
    for(int i = 1; i <= n; ++i) {
        cin >> a[i][0] >> a[i][1];
        mini = min(mini, a[i][0] + a[i][1]);
        q.push(-a[i][0]);
    }
    while(m && !q.empty()) {
        double nv = -q.top();
        // cerr << nv << " ";
        if(m < nv || nv > (mini / 2.0)) break;
        m -= nv;
        ++ansi;
        q.pop();
    }
    int tmp = m / mini;
    // cerr << m << " " << tmp << "\n";
    m -= tmp * mini;
    ansi += tmp * 2;
    while(m && !q.empty()) {
        int nv = -q.top();
        if(m < nv) break;
        m -= nv;
        ++ansi;
        q.pop();
    }
    // cerr << ansi << " " << m << "\n";
    
    // cerr << m << " ";
    cout << ansi;
    return 0;
}
/*
什么机子神秘位置安排
我前年的机械键盘呢？
我前年的耳塞呢？
怎么出门就是厕所，我的打流时间呢？
这种事情不要啊
感觉好像把数据包拷给我了，有点幽默
不过压缩密码没有所以其实没有什么用
但还是好幽默
其实我感觉很假，但无所谓假就假
*/