#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5 + 5;

int n, m, ans;
int a[N], b[N];
int w[N];
bool v[N];

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
        w[i] = a[i] + b[i];
    }
    int p = n;
    sort(w + 1, w + n + 1);
    sort(a + 1, a + n + 1);
    for(int i = 1;i <= n;i+=2){
        if(a[i] + a[i + 1] > w[1]){
            if(a[i] < w[1]) p = i;
            else p = i - 1;
            break;
        }
    }
    int k;
    if(p & 1){
        for(int i = 1;i < p;i++){
            if(m > a[i]) {
                m -= a[i];
                v[i] = 1;
                ans++;
            }
        }
        k = m / w[1];
        ans += 2 * k;
        m -= k * w[1];
        for(int i = p;i <= n;i++){
            if(m > a[i]) {
                m -= a[i];
                v[i] = 1;
                ans++;
            }
        }  
    }else{
        for(int i = 1;i <= p;i++){
            if(m > a[i]) {
                m -= a[i];
                v[i] = 1;
                ans++;
            }
        }
        k = m / w[1];
        ans += 2 * k;
        m -= k * w[1];
        for(int i = p;i <= n;i++){
            if(m > a[i]) {
                m -= a[i];
                v[i] = 1;
                ans++;
            }
        }
    }
    for(int i = n;i >= 1;i--){
        if(v[i]){
            if(m + a[i] >= w[1]) {
                ans++;
                m = m + a[i] - w[1];
            }
        }
    }
    cout<<ans<<'\n';
    return 0; ;
}