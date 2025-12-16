#include <bits/stdc++.h>
#define int long long

using namespace std;

const int MAXN = 1e5+10;

struct Node{
    int x,y;
    friend bool operator < (Node a,Node b){
        return a.x + a.y < b.x + b.y;
    }
}a[MAXN];

int x[MAXN];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m; cin >> n >> m;
    for(int i=0;i<n;i++){
        cin >> a[i].x >> a[i].y;
        x[i] = a[i].x;
    }
    sort(a,a+n);
    sort(x,x+n);
    int ans = 0; int cnt = 0; int sum = a[0].x + a[0].y;
    cnt += m / sum * 2;
    int lft = m % sum;
    int flg = 1;
    int cntx= 0;
    ans = max(ans,cnt);
    for(int i=0;i<n;i++){
        while(lft < x[i]){
            if(x[i] - lft > sum){
                int c = (x[i] - lft) / sum * 2;
                lft += sum * c;
                cnt -= 2 * c;
            }
            if(flg){
                lft += a[0].y;
                flg ^= 1; cnt--;
            } else {
                lft += a[0].x;
                flg ^= 1; cnt--;
            }
        }
        if(cnt < 0) break;
        cntx++; lft -= x[i];
        ans = max(ans,cntx+cnt);
    }
    cout << ans << '\n';
    return 0;
}