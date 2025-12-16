#include <iostream>
#include <algorithm>
using namespace std;
const int MAXN = 100005,inf = 0x7fffffff;
int n;
long long m;
int a[MAXN];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    int mn = inf;
    for(int i = 1;i <= n;i++){
        int y;
        cin >> a[i] >> y;
        mn = min(mn,a[i] + y);
    }
    sort(a + 1,a + 1 + n);
    long long sum = 0,ans = 0;
    for(int i = 0;i <= n;i++){
        sum += a[i];
        if(sum <= m){
            ans = max(ans,i + 2 * (m - sum) / mn);
        }
    }
    cout << ans;
    return 0;
}
