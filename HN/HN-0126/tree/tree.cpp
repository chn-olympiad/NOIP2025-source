#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;

int T , n , m , fa[N];

void solve(){
    cin >> n >> m;

    for(int i = 1 ; i <= n ; i ++){
        cin >> fa[i];
    }
    cout << n * (n - 1) / 2 << '\n';
}

int main(){
    // T3
    freopen("tree.in" , "r" , stdin);
    freopen("tree.out" , "w" , stdout);
    
    cin >> T;

    while(T --){
        solve();
    }
    return 0;
}