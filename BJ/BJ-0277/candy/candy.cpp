#include<bits/stdc++.h>
using namespace std;
int n, m;
int x[N], y[N];
int minc;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%d", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%d%d", &x[i], &y[i]);
        minc = min(minc, x[i]);
    }
    int ans = m/minc;
    printf("%d", ans);
    return 0;
}