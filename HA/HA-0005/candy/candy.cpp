#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define mp make_pair
using namespace std;
auto IN = freopen("candy.in", "r", stdin);
auto OUT = freopen("candy.out", "w", stdout);
int mread(){
    int x = 0, f = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = -1;
        }
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}
const int N = 1e5 + 5;
int n = mread(), m = mread();
struct node{
    int x, y, s;
}s[N];
int a[N], b[N];
signed main(){
    for(int i = 1, x, y; i <= n; i ++){
        x = mread(), y = mread();
        a[i] = x;
        b[i] = x + y;
    }
    sort(a + 1, a + 1 + n);
    sort(b + 1, b + 1 + n);
    int ans = 0, now = 0;
    for(int i = 0; i <= n; i ++){
        now += a[i];
        if(now > m){
            break;
        }
        ans = max(ans, i + (m - now) / b[1] * 2);
    }
    cout << ans;
    return 0;
}