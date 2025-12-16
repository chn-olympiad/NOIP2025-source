#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+1;
int n;
ll m, ans, ms=1e10, sum;
struct Node{
    ll x, y;
    bool operator<(const Node &i) const {
        if (x != i.x) return x < i.x;
        return y < i.y;
    }
} node[N];

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>node[i].x>>node[i].y;
        if (node[i].x + node[i].y < ms){
            ms = node[i].x +node[i].y;
        }
    }
    sort(node+1, node+n+1);
    ans = m / ms * 2;
    for(int i=1;i<=n;++i){
        sum += node[i].x;
        ans = max(ans, (m - sum) / ms * 2 + i);
    }
    cout << ans;
}
