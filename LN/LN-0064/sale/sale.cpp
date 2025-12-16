#include <bits/stdc++.h>
#define ll unsigned long long
using namespace std;
const ll MAX = 998244353;
ll c,t;
ll times(ll a,ll b){
    a %= MAX, b %= MAX;
    if (a < b) swap(a,b);
    if (b == 1) return a%MAX;
    if (b%2) return (times((2*a)%MAX,b/2)+a)%MAX;
    else return times((2*a)%MAX,b/2)%MAX;
}
ll pow(ll a, ll b){
    if (b == 1) return a%MAX;
    if (b%2) return (pow(times(times(a,a)%MAX,a),b/2))%MAX;
    else return pow((times(a,a))%MAX,b/2)%MAX;
}
struct mx{
    ll val,num;
}m1,m2;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ll m,n;
    cin >> c >> t;
    for (;t--;){
        cin >> n >> m;
        ll a[n];
        for (ll i=0;i<n;i++){
            cin >> a[i];
        }
        ll res=pow(2,n);
        cout << res%MAX << '\n';
    }
    return 0;
}
