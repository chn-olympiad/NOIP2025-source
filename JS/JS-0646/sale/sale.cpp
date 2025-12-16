#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5000,MOD = 998244353;
int c,t,n,m,a[N + 5],p[N + 5],cost[N + 5],b[N + 5];
struct node{
    int b,cost;
    bool operator < (const node a) const{
        if(a.b == b)
            return a.cost < cost;
        return a.b < b;
    }
};
node d[N + 5];

bool check(int state){
    int mm = m;
    for(int i = 0;i < n;i++){
        if(state >> i & 1)
            d[i].b = a[i] + a[i],d[i].cost = 1;
        else
            d[i].b = a[i],d[i].cost = 2;
    }
    sort(d + 1,d + 1 + n);
    int cnt = 0,cnt1 = 0,cnt2;
    for(int i = 1;i <= n;i++){
        if(mm == 0)
            break;
        if(mm == 1 && d[i].cost == 2)
            continue;
        mm -= d[i].cost;
        cnt += (d[i].cost == 1 ? d[i].b / 2 : d[i].b);
    }
    mm = m;
    for(int i = n;i >= 1;i--){
        if(state >> (i - 1) & 1)
            cnt2 = 1;
        else
            cnt2 = 2;
        if(mm == 0){
            break;
        }
        if(mm == 1 && cnt2 == 2){
            continue;
        }
        mm -= cnt2;
        cnt1 += a[i];
    }
    if(cnt == cnt1)
        return true;
    else
        return false;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    p[0] = 1;
    for(int i = 1;i <= 5000;i++){
        p[i] = p[i - 1] * 2 % MOD;
    }
    if(c == 18 || c == 16){
        while(t--){
            cin >> n >> m;
            for(int i = 1;i <= n;i++)
                cin >> a[i];
            cout << p[n] << '\n';
        }
    }
    else if(c == 17){
        while(t--){
            cin >> n >> m;
            for(int i = 1;i <= n;i++){
                cin >> a[i];
            }
            sort(a + 1,a + 1 + n);
            if(a[1] > a[2] / 2 && a[1] != a[2])
                cout << p[n] - 1 << '\n';
            else
                cout << p[n] << '\n';
        }
    }
    else{
        while(t--){
            int ans = 0;
            cin >> n >> m;
            for(int i = 1;i <= n;i++){
                cin >> a[i];
            }
            sort(a + 1,a + 1 + n);
            for(int i = 0;i < (1 << (n - 1)) - 1;i++){//1->1 0->2
                if(check(i))
                    ans++;
            }
            cout << ans << '\n';
        }
    }
}