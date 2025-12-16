#include<bits/stdc++.h>
using LL = long long;
using namespace std;
const int N = 2e5 + 5;

int n;
LL m;
struct Node{
    LL x, y;
    bool operator<(const Node &th)const{
        return x < th.x;
    }
}a[N];
LL s[N];
LL ans;

signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    int t = 1;
    for(int i = 1; i <= n; i++){
        cin >> a[i].x >> a[i].y;
    } 
    sort(a + 1, a + n + 1);

    for(int i = 1; i <= n; i++){
        s[i] = s[i - 1] + a[i].x;
        if(a[i].x + a[i].y < a[t].x + a[t].y){
            t = i;   
        }
        else if(a[i].x + a[i].y == a[t].x + a[t].y && a[i].x < a[t].x){
            t = i;
        }
    }
    for(int i = 0; i <= n; i++){
        if(m < s[i]) break;
        LL cur = (m - s[i]) / (a[t].x + a[t].y);
        ans = max(ans, cur * 2 + i);
    }
    cout << ans;
    //cerr << (double)clock() / CLOCKS_PER_SEC << 's' << endl;
    return 0;
}