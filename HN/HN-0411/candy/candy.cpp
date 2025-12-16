#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,sx,sy;
int minn = 1e17;
struct pi{
    int x,y;
}s[200005];
bool cmp(pi x,pi y){
    if(x.x == y.x){
        return x.y < y.y;
    }
    return x.x < y.x;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for(int i = 1 ; i <= n ; i ++){
        cin >> s[i].x >> s[i].y;
        if(minn == s[i].x + s[i].y && sx < s[i].x){
            sx = s[i].x;
            sy = s[i].y;
        }else if(minn > s[i].x + s[i].y){
            sx = s[i].x;
            sy = s[i].y;
            minn = s[i].x + s[i].y;
        }
    }
    int cnt = 0,ans = 0;
    sort(s + 1 , s + 1 + n , cmp);
    for(int i = 1 ; i <= n + 1 ; i ++){
        int d = m - ans;
        int dd = d / (sx + sy);
        int dm = m - dd * (sx + sy) - ans;
        if(dm > sx)dd = dd * 2 + 1;
        else dd *= 2;
        cnt = max(cnt , dd + i - 1);
        ans += s[i].x;
        if(s[i].x == sx && s[i].y == sy){
            swap(sx , sy);
        }
    }
    cout << cnt;
    return 0;
}
//!noip@Nov29,2025:dream