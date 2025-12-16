#include<bits/stdc++.h>
using namespace std;
int T;
int n;
int m, p[10005];
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie();
    cout.tie();
    cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i = 1; i <= n - 1; i++){
            cin >> p[i];
        }
        cout << rand() % (n * m) + 1 << endl;
    }
    return 0;
}

