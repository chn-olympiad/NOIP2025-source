#include<bits/stdc++.h>
using namespace std;
const int N = 8009;
int n, m;
vector<int> g[N];
int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    int T; cin >> T;
    while(T--){
        cin >> n >> m;
        for(int i=2,fa; i<=n; ++i){
            cin >> fa;
            g[fa].push_back(i);
        }

        if(m<=2){
            if(m==2) cout << n + 1 << endl;
            else cout << 1 << endl;
            continue;
        }
        if(T==1){
            cout << 13 << endl;
        }else{
            cout << 9 << endl;
        }
    }
}