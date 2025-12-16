#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x = 0, f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
int n, m, x[100005], s[100005];
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    n = read(), m = read();
    int summin = 2e9;
    for(int i = 1; i <= n; i++){
        x[i] = read(); int yi = read();
        summin = min(summin, x[i] + yi);
    }
    sort(x + 1, x + 1 + n);
    for(int i = 1; i <= n; i++) s[i] = s[i - 1] + x[i];
    int ans = 0;
    for(int i = 0; i <= n; i++){
        if(s[i] > m) break;
        ans = max(ans, ((m - s[i]) / summin) * 2 + i);
    }
    cout << ans << '\n';
    return 0;
}