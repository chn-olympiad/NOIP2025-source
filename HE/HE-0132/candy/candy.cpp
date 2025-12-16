#include<iostream>
#include<algorithm>
#include<climits>
using namespace std;// long long
#define int long long 
const int N = 1e5 + 20;
int n, m, val, tot;
int x[N], y[N];
struct node{
    int id, x, y;
    bool operator < (const node &a)const{
        return x < a.x;
    }
}p[N];
int sta[N], top, sum[N];
signed main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> n >> m;
    for(int i = 1; i <= n; ++i)cin >> x[i] >> y[i], p[i].x = x[i], p[i].y = y[i], p[i].id = i;
    int Mnsum = LONG_LONG_MAX, Minpos = 0;
    for(int i = 1; i <= n; ++i)
        if(Mnsum > x[i] + y[i])Mnsum = min(Mnsum, x[i] + y[i]), Minpos = i;
    int rest = m;
    sort(p + 1, p + 1 + n);
    for(int i = 1; i <= n; ++i)sum[i] += sum[i - 1] + p[i].x;
    for(int i = 1; i <= n; ++i){
        if(m >= sum[i]){
            val = max(val, ((m - sum[i]) / Mnsum)* 2 + i);
        }
    }
    val = max(val, (m / Mnsum) * 2);
    cout << val << '\n';


    return 0;
}
