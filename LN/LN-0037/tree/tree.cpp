#include<bits/stdc++.h>
using namespace std;
int t,n,m;
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    for(int i = 1;i <= t;i++){
        cin >> n >> m;
        int cnt = 0,p;
        for(int i = 1;i <= n - 1;i++){
            cin >> p;
            cnt += p;
        }
        cout << cnt << endl;
    }
    return 0;
}
