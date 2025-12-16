#include <iostream>
#include <cmath>
#include <algorithm>
#include <vector>
using namespace std;
int main(){
    freopen("tree2.in", "r", stdin);
    freopen("tree2.out", "w", stdout);
    int t;
    cin >> t;
    while (t--){
        int n,m;
        cin >> n >> m;
        vector<int> parent(n + 1);
        vector<int> depth(n+1, 0);
        depth[1] = 0;
        for (int i = 2; i <= n; i++){
            cin >> parent[i];
            depth[i] = depth[parent[i]] + 1;
        }
        int h = *max_element(depth.begin(), depth.end());
        long long ans = (long long)(h + 1)*(h + 2)/2 + (n - h - 1);
        cout << ans << "\n";
    }
}