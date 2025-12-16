#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int MAXN = 1e5 + 3;

int n;
ll m,ans;
struct node
{
    ll x,y;
}a[MAXN];

int c[MAXN];
ll s[MAXN];
bool cmp(node l,node r){
    return l.x+l.y < r.x+r.y;
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i=1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
        c[i] = a[i].x;
    }
    sort(c+1,c+n+1);
    sort(a+1,a+n+1,cmp);
    for (int i=1;i <= n;i++){
        s[i] = s[i-1] + c[i];
    }
    ll px = a[1].x,py = a[1].y;
    ll sum = px + py;
    int cur = 0;
    int l0 = 1,r0 = 0;
    while (l0 <= n){
        r0 = l0-1;
        while (r0+1 <= n && s[r0+1] - s[l0-1] <= sum){
            r0++;
        }
        if (r0-l0+1 < 2){
            break;
        }else{
            cur = r0;
            l0 = r0+1;
        }

    }
    // cout << cur << endl;
    ans += cur;
    ans += (m-s[cur]) / sum * 2;
    ll r = (m-s[cur]) % sum;
    while (cur+1 <= n && c[cur+1] <= r){
        r -= c[cur+1];
        ans++;
        cur++;
    }
    cout << ans << "\n";
    return 0;
}