#include <bits/stdc++.h>
#define fre {freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);}
#define qr {ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);}
#define N 100005
#define int long long

// 最顺利的一次

using namespace std;
int n,m;
struct Node{
    int x,y;
    bool operator < (const Node b) const{
        if(x == b.x) return y < b.y;
        else return x < b.x;
    }
} a[N],b[N];


int sumxy[N],sumxy_min = LLONG_MAX;
int ans = 0;

signed main(){
    fre;
    qr;
    cin >> n >> m;
    int lm = m;
    for(int i = 1;i <= n;i++) {
        cin >> a[i].x >> a[i].y;
        b[i] = a[i];
        sumxy[i] = a[i].x + a[i].y;
        sumxy_min = min(sumxy_min,sumxy[i]);
    }
    sort(b+1,b+1+n);
    // b[i].x <= sumxy_min / 2
    for(int i = 1;i <= n;i++){
        if(b[i].x <= sumxy_min / 2) ans++,lm -= b[i].x;
        else break;
    }
    ans += (lm / sumxy_min * 2);
    lm -= (lm / sumxy_min) * sumxy_min;
    
    for(int i = 1;i <= n;i++){
        if(b[i].x < sumxy_min && b[i].y <= lm) {
            ans++;
            lm -= b[i].y;
        }
        if(lm == 0) break;
        if(b[i].x >= sumxy_min) break;
    }
    cout << ans << '\n';
    return 0;
}