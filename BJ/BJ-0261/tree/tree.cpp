#include <bits/stdc++.h>
using namespace std;
const int N = 8e3 + 5;
int fa[N];
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin >> t;
    while(t--){
        int n, m;
        cin >> n >> m;
        int maxx = 0, cmaxx = 0;
        for(int i = 1;i <= n - 1;i++){
            cin >> fa[i];
            if(fa[i] > maxx)maxx = fa[i];
            else if(fa[i] == maxx)cmaxx = fa[i];
            else{
                if(fa[i] >cmaxx)cmaxx = fa[i];
            }
        }
        cout << n + maxx * cmaxx << "\n";
    }
    return 0;
}
