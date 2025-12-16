#include<bits/stdc++.h>
using namespace std ;
int T ;
void solve(){
    int n , m ;
    int k ;
    cin >> n >> m ;
    for(int i = 1 ; i < n ; i++) cin >> k ;
    cout << n + m + m << "\n" ;
}
int main(){
    freopen("tree.in" , "r" , stdin) ;
    freopen("tree.out" , "w" , stdout) ;
    cin >> T ;
    while(T--) solve() ;
    return 0 ;
}
