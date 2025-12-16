#include <iostream>
#include <climits>
#include <algorithm>
#include <cstring>
#define int long long
using namespace std;

const int N = 1e5 + 10;
int n, m, ans;
int x[N], y[N];

void dfs(int box, int money, int num){
    ans = max(ans, num);
    // cout << box << " " << money << " " << num << endl;
    if(money > m) {
        return;
    }
    if(box > n) return;
    int i = 0;
    while(money + ((i / 2) * y[box] + ((i + 1) / 2) * x[box]) <= m){
        dfs(box + 1, money + ((i / 2) * y[box] + ((i + 1) / 2) * x[box]), num + i);
        i++;
    }
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++){
        cin >> x[i] >> y[i];
    }
    dfs(1, 0, 0);
    cout << ans;
    return 0;
}
