#include<bits/stdc++.h>
#define int long long
#define pii pair<int, int>
using namespace std;
const int N = 1e5 + 5;
int n, m, sum, ans, pre[N], b[N], vis[N];
struct node{
    int pos, x, y;
} a[N];
bool cmp(node i, node j){
    if(i.x == j.x) return i.y > j.y;
    return i.x < j.x;
}
signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(0)->sync_with_stdio(0);
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> a[i].x >> pre[i];
        a[i].y = pre[i];
        a[i].pos = i, b[i] = a[i].x + pre[i];
    }
    sort(a + 1, a + 1 + n, cmp), sort(b + 1, b + 1 + n);
    for(int i = 1; i <= n; i++){
        if(a[i].x * 2ll >= b[1])
            break;
        if(sum + a[i].x > m){
            cout << ans;
            return 0;
        }
        ans++, sum += a[i].x, a[i].x = pre[a[i].pos];
    }
    m -= sum;
    ans += m / b[1] * 2;
    m %= b[1];
    sort(a + 1, a + 1 + n, cmp);
    for(int i = 1; i <= n; i++){
        if(m - a[i].x < 0){
            break;
        }
        ans++, m -= a[i].x;
    }
    cout << ans;
    return 0;
}
//我去，我好像会了，but我不知道怎么证明啊
//不对，我不是来打暴力的吗？
//孩子们，我输入格式写错了（我还特意看了一眼）
//关于我n<=1e5,m<=1e9样例过了，但n<=1e3,m<=1e4的点少1这件事
//先不写了，在写暴力打不完了
//死了，还好本来也没有多高的期望
//实际上，我不是很想打了，退役吧（
//一个可能的情况是，我们在第1次选择时，保证a相等时，要让大的/小的b先选
//坠机了，没有调出来
//g++ -o candy -O2 -std=c++14 candy.cpp -g && ./candy