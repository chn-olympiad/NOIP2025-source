#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;
int n, m, cnt, ans;
struct node{
    float val;
    int k;
}c[2 * N];
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
//    cout << m << endl;
    for(int i = 1; i <= n; i++){
        int a, b;
        cin >> a >> b;
//        if(a == b) cout <<"yse\n";
        c[++cnt].val = a;
        c[cnt].k = 0;
        c[++cnt].val = (1.0 * a / 2) + (1.0 * b / 2);
        c[cnt].k = 1;
        if(a == b) c[cnt].k = 2;
    }
    sort(c + 1, c + 1 + cnt, [](node x, node y){return x.val < y.val;});
//    for(int i = 1;i <= cnt; i++){
//        cout << c[i].val << " " << c[i].k << endl;
//    }
    for(int i = 1; i <= cnt, m >= c[i].val; i++){
        if(c[i].k){
            int sum = m / c[i].val;
            if(sum % 2 && c[cnt].k == 1) sum--;
            ans += sum, m -= c[i].val * sum;
        }else{
            ans++;
            m -= c[i].val;
        }
    }
    cout << ans << "\n";
    return 0;
}
