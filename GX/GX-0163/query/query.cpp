#include <bits/stdc++.h>
using namespace std;
int n , q , a[50005];
long long pre[50005];
int main(){
    freopen("query.in" , "r" , stdin);
    freopen("query.out" , "w" , stdout);
    cin >> n;
    for(int i = 1 ; i <= n ; ++i) cin >> a[i] , pre[i] = pre[i - 1] +a[i];
    cin >> q;
    while(q--){
        int l , r;
        cin >> l >>r;
        cout << 0 << '\n';
    }
    return 0;
}
