#include <bits/stdc++.h>
using namespace std;
const int N = 1e4+5;
int T , n , m , fa[N];
map<int , int> mp;
int main(){
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    cin >> T;
    while(T--){
        mp.clear();
        cin >> n >> m;
        for(int i = 2 ; i <= n ; ++i){
            cin >> fa[i];
            mp[fa[i]]++;
        }
        int ans = 0;
        if(m == 1){
            cout << n + 2 << '\n';
        }
        else if(m == 2){
            int maxx = -1;
            for(int i = 2 ; i <= n ; ++i){
                if(mp[i]){
                    ans += mp[i] + 2;
                    maxx = max(maxx , mp[i]);
                }
                else if(fa[i] == 1) ans++;
            }
            ans += maxx + 2;
            cout << ans << '\n';
        }
    }

    return 0;
}
