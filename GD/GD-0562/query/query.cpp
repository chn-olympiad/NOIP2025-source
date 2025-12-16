/*
11:32 开题，感觉部分分很好拿，决定死磕
12:01 写出第一个测试点的部分分，方法：
    对于每一个 i 求出包含i的所有区间，求max
12:09 重复计算浪费时间，尝试优化
12:59 完蛋，改错了，0pts
*/
#include <bits/stdc++.h>
using ll = long long;
using ull = unsigned long long;
const int MAX = 5e4;

int n,q;
ll a[MAX],sum[MAX],maxlen[MAX],k[MAX];
ull ans;
const auto szof = sizeof(k);

int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    std::cin.tie(0) -> sync_with_stdio(0);

    std::cin >> n;
    for(int i = 1;i <= n;i++)
        std::cin >> a[i],sum[i] = sum[i - 1] + a[i];
    std::cin >> q;
    while(q--) {
        ans = 0;
        int L,R;
        std::cin >> L >> R;
        //对于每个 i 求出 k_i
        std::memset(k,0xf8,szof);
        for(int len = std::max(L,2);len <= R;len++) {
            std::list<int> q; //单调队列维护区间和最大值
            for(int i = 1;i <= n - len + 1;i++) {
                maxlen[i] = sum[i + len - 1] - sum[i - 1];
                while(!q.empty() && q.front() <= i - len) q.pop_front();
                while(!q.empty() && maxlen[q.back()] < maxlen[i]) q.pop_back();
                q.push_back(i);
                k[i] = std::max(k[i],maxlen[q.front()]);
            }
            for(int i = n;i >= n - len + 2;i--)
                k[i] = std::max(k[i + 1],maxlen[i - len + 1]);
        }
        if(L == 1)
            for(int i = 1;i <= n;i++)
                k[i] = std::max(k[i],a[i]);
        for(int i = 1;i <= n;i++)
            ans ^= i * k[i];
        std::cout << ans << '\n';
    }
    return 0;
}