#include<bits/stdc++.h>
using namespace std;
long long t, n, m;
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin>>t>>t;
    while(cin>>n>>m){
        for(int i = 1; i <= n; i++){
            cin>>t;
        }
        cout<<n * m<<endl;
    }
    return 0;
}
