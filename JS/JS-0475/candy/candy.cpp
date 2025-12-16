#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
#define endl '\n'
#define int long long

int n, m;
int x[N], y[N];
int ans;
struct node{
    int id, cnt, val;
}num[N * 2];

bool cmp(node a, node b){
    if(a.val == b.val)
        return a.cnt > b.cnt;
    return a.val < b.val;
}

int minn, minnid;

signed main(){//8:47-9:36
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i ++){
        cin >> x[i] >> y[i];
        num[i * 2 - 1] = {i, 1, x[i]};
        num[i * 2] = {i, 2, x[i] + y[i]};
    }
    sort(num + 1, num + 1 + n * 2, cmp);
    for(int i = 1; i <= n * 2; i ++){
        if(num[i].cnt == 2){
            minn = num[i].val;
            minnid = i;
            break;            
        }
    }
    int id = 0;
    for(int i = 1 ; i <= n * 2; i ++){
        if(m >= num[i].val && num[i].val + num[i - 1].val <= minn){
            // cerr << i << " " << num[i].val << endl;
            m -= num[i].val;
            ans ++;
            id = i;
        }
        else break;
    }
    // cerr << ans << endl;
    // cerr << m << ' ' << minn << endl;
    ans += (m / minn) * 2;
    m %= minn;

    // cout << ans << endl;
    for(int i = id; i >= 1; i --){
        if(m + num[i].val >= minn){
            m += num[i].val;
            m -= minn;
            ans ++;
        }
    }
    cout << ans << endl;

    return 0;
}
/*

ulimit -s 512*1024
ulimit -v 512*1024
-o2 -std=c++14 -Wall

/1024.0/1024.0 MB

duoce yao qingkong!!!!!!!!
bruce first!!!!!!!
think twice, code once.
1ll
build

BE BRAVE, TRY TO FIND EVERYTHING YOU CAN FIND.
da dan zhao gui lv!!!!!!!!!!!!!!!!!!!

(wo bu hui jin mi huo xing wei da shang le ba)

gugugaga



*/

