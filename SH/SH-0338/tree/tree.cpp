#include <iostream>
#include <climits>
#include <algorithm>
#include <cstring>
#include <vector>
#define int long long
using namespace std;

const int N = 8000;
int ans = 0;

struct tree{
    int fa, num, len;
    vector<int> son;
}G[N];

void cal(int x){
    //找到最大最深的子树
    int t = x;
    while(G[t].num != 0){
        int i = G[t].son[0];
        for(auto s : G[t].son){
            if(G[s].num > G[i].num) i = s;
            // if(G[s].len == G[i].len) cal(s);
        }
        t = i;
    }
    // cout << t << endl;
    while(t != x){
        // cout << t << " " << G[t].num + 1 << endl;
        ans += G[t].num + 1;
        t = G[t].fa;
    }
    ans += G[t].num + 1;
    // cout << endl;
}

void work(){
    ans = 0;
    memset(G, 0, sizeof G);
    int n, m;
    cin >> n >> m;
    G[1].num = n - 1;
    for(int i = 2; i <= n; i ++){
        int t;
        cin >> t;
        int tt = t, cnt = 1;
        G[t].son.push_back(i);
        G[i].fa = t;
        while(t != 1){
            G[t].num ++;
            cnt ++;
            // cout << t << " " << cnt << endl;
            G[t].len = max(G[t].len, cnt);
            t = G[t].fa;
        }
        G[t].len = max(G[t].len, cnt);
        // cout << endl;
    }
    int t = 0;
    for(auto s : G[1].son){
        cal(s);
        t = max(t, G[s].num);
    }
    ans += t + 2;
    // cout << G[10].num<< " " <<G[8].num<<endl;
    // cout << G[2].len<< " " <<G[5].len<<endl;
    cout << ans << endl;
}

signed main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int t;
    cin>>t;
    while(t--){
        work();
    }
    return 0;
}
