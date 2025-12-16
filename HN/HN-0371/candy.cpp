#include <bits/stdc++.h>
using namespace std;

#define int long long

const int N = 1e5 + 12;
int n, m, Min = 1e18, Minx = 1e18;
struct node{
    int x, y;
}Arr[N];
bool Cmp(node a, node b){
    return a.x < b.x;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++){
        cin >> Arr[i].x >> Arr[i].y;
        Min = min(Min, Arr[i].x + Arr[i].y);
    }
    sort(Arr + 1, Arr + n + 1, Cmp);
    int M = m % Min, Ans = m / Min * 2, Sum = 0;
    for(int i = 1; i <= n; i ++){
        Sum += Arr[i].x;
        Ans = max(Ans, i + (m - Sum) / Min * 2);
    }
    cout << Ans << '\n';
    return 0;
}