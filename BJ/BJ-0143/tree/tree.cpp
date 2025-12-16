#include<bits/stdc++.h>

using namespace std;

const int Maxn = 5005;
int t, n, m, d[Maxn];
bool flag1;

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    
    cin >> t;
    while(t --){
        cin >> n >> m;
        for(int i = 2; i <= n; i ++){
            int x; cin >> x;
            d[i] ++ , d[x] ++;
        }

        flag1 = true;
        for(int i = 1; i <= n; i ++){
            if(d[i] != 1){
                flag1 = false;
            }
        }
        if(flag1){
            cout <<n * (n + 1) / 2 <<'\n';
            continue;
        }
        if(d[1] == n - 1){
            cout << n + 1 <<'\n';
            continue;
        }
    }
    return 0;
}
