#include<bits/stdc++.h>
using namespace std;
int n, m, dp[20][1 << 18];
bool book[20][1 << 18];
inline void read(int &ret) {
    ret = 0;
    char c = getchar();
    while(c < '0' || c > '9') c = getchar();
    while(c >= '0' && c <= '9') 
        ret = (ret << 3) + (ret << 1) + (c ^ 48), c = getchar();
}
vector<int> mp[8005];
inline void dfs(int x) {
    int mem[1 << 18];
    bool bok[1 << 18];
    memset(mem, 0, sizeof(mem)), memset(bok, 0, sizeof(bok));
    bok[0] = 1;
    for(int i = mp[x].size() - 1; ~i; --i) {
        int to = mp[x][i];
        dfs(to);
        for(int k = (1 << n) - 1; ~k; --k) 
            if(bok[k])
                for(int j = (1 << n) - 1; j; --j) 
                    if(book[to][j])
                        bok[k | j] = 1, mem[k | j] = max(mem[k | j], dp[to][j] + mem[k]);
    }
    for(int i = (1 << n) - 1; ~i; --i)
        if(bok[i])
            for(int j = 1 << n - 1; j; j >>= 1) {
                int low = 0;
                while((i | j) & (1 << low)) ++low;
                book[x][i | j] = 1, dp[x][j | i] = max(dp[x][j | i], mem[i] + low);
            }
    // for(int i = (1 << n) - 1; i; --i)
    //     if(book[x][i]) cout << x << "  " << i << "  " << dp[x][i] << endl;
}
int main() {
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    read(t);
    while(t--) {
        read(n), read(m);
        for(int i = n; i; --i) {
            mp[i].clear();
            for(int j = (1 << n) - 1; ~j; --j) 
                book[i][j] = dp[i][j] = 0;
        }
        for(int i = 2; i <= n; ++i) {
            int u;
            read(u);
            mp[u].push_back(i);
        }
        dfs(1);
        int ans = 0;
        for(int i = (1 << n) - 1; i; --i) 
            ans = max(ans, dp[1][i]);
        printf("%d\n", ans);
    }
    return 0;
}