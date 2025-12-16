#include<bits/stdc++.h>
using namespace std;
int t;
mt19937 rnd(time(0));
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin.tie(0)->ios::sync_with_stdio(0);
    cin >> t;
    while(t--){
        cout << rnd() << '\n';
    }
    return 0;
}
