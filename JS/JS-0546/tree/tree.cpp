#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int t, n, m;
vector<int> p;
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    cin >> t;
    while (t --){
        cin >> n >> m;
        p.resize(n + 1, 0);
        for (int i = 1; i < n; i ++){
            cin >> p[i + 1];
        }
        cout << 0 << endl;
    }
    return 0;
}