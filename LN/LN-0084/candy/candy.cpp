#include <bits/stdc++.h>
const int MAXN = (1e5 + 7);
using int64 = long long;
using namespace std;

namespace L1SkyL{
    void Main();
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    L1SkyL::Main();
    return 0;
}

namespace L1SkyL{
    int n;
    int64 m,ans,st;
    struct node{
        int64 x,y,rank;
    }a[MAXN];
    vector <int64> v;
    bool cmp(node a,node b){
        if (a.x + a.y == b.x + b.y) return a.x > b.x;
        return a.x + a.y < b.x + b.y;
    }
    bool cmp2(node a,node b){
        return a.x < b.x; 
    }
    void Main(){
        iostream::sync_with_stdio(false);
        cin.tie(nullptr);
        cin >> n >> m;
        for (int i = 1;i <= n;++i){
            cin >> a[i].x >> a[i].y;
        }
        sort(a + 1,a + 1 + n,cmp);
        for (int i = 1;i <= n;++i){
            a[i].rank = i;
        }
        st = a[1].x + a[1].y;
        //cout << st << "\n";
        sort(a + 1,a + 1 + n,cmp2);
        // for (int i = 1;i <= n;++i){
        //     cout << a[i].x << " " << a[i].y << "\n";
        // }
        for (int i = 1;i <= n;++i){
            //cout << i << " " << a[i].x << "\n";
            if (i % 2 == 0){

                if (a[i].x + a[i - 1].x < st){
                    if (m - a[i].x - a[i - 1].x < st && m - a[i].x - a[i - 1].x >= 0){
                        cout << ans + 2 + (m - st >= a[i - 1].x) + (m - st - a[i - 1].x >= a[i].x) << "\n";
                        return;
                    }
                    ans += 2;
                    //cout << m << "\n";
                    m -= (a[i].x + a[i - 1].x);
                    //cout << ans << " " << m << "\n";
                }
                else {
                    break;
                }
            }
        }
        //cout << m << '\n';
        ans += 2 * m / st;
        cout << ans << "\n";
    }
}