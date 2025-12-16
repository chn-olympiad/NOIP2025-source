#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int N = 8e3 + 5;
int T, n, m, ans;
int f[N], w[N];
bool a[N][N];

int chk(){
    for (int i = 1; i <= n; i++){
        for (int j = 0; j < n; j++){
            a[i][j] = 0;
        }
    }
    for (int i = 1; i <= n; i++){
        int x = i;
        while (x){
            a[x][w[i]] = 1;
            x = f[x];
        }
    }
    int res = 0;
    for (int i = 1; i <= n; i++){
        for (int j = 0; j <= n; j++){
            if (!a[i][j]){
                res += j;
                break;
            }
        }
    }
    return res;
}

void dfs(int x){
    if (x > n){
        ans = max(ans, chk());
        return;
    }
    for (int i = 0; i < n; i++){
        w[x] = i;
        dfs(x + 1);
    }
}

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> T;
    while (T--){
        cin >> n >> m;
        for (int i = 2; i <= n; i++){
            cin >> f[i];
        }
        ans = 0;
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}