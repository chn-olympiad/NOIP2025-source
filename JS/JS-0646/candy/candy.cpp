#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5;
int n,m,sum = LONG_LONG_MAX,minx,ans,k;
struct node{
    int x,y;
    bool operator < (const node &a) const{
        return a.x > x;
    }
};
node a[N + 5];
int b[N + 5];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i].x >> a[i].y;
    }
    sort(a + 1,a + 1 + n);
    for(int i = 1;i <= n;i++){
        if(a[i].x + a[i].y < sum){
            sum = a[i].x + a[i].y;
            minx = a[i].x;
        }
    }
    for(int i = 1;i <= n;i++){
        if(a[i].x > sum / 2)
            break;
        m -= a[i].x;
        ans++;
    }
    int k = m / sum;
    ans += k * 2;
    m -= k * sum;
    if(m > 0){
        k = 0;
        for(int i = 1;i <= n;i++){
            if(a[i].x <= sum / 2)
                b[++k] = a[i].y;
            else
                b[++k] = a[i].x;
        }
        sort(b + 1,b + 1 + n);
        for(int i = 1;i <= n;i++){
            if(m >= b[i])
                m -= b[i],ans++;
        }
    }
    cout << ans << '\n';
}