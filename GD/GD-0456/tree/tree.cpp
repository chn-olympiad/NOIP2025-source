#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n, m;
int fa[N];

int main(){
    freopen("tree.in", "r", stdin);
    freopen("tree.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    int T;
    cin >>T;
    while(T --){
        cin >>n>>m;
        for(int i = 2; i <= n; i ++){
            cin >>fa[i];
        }
        cout<<(n + 1) * n / 2<<"\n";
    }

    return 0;
}