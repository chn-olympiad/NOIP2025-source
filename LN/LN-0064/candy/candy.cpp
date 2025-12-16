#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MAX = 10e5 + 10;
ll n,m,x[MAX],y[MAX],mp=MAX,adv=2*MAX;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (ll i=0;i<n;i++){
        cin >> x[i] >> y[i];
        adv = min(adv,x[i]+y[i]);
    }
    cout << (m/adv)*2+(((m%adv)>=mp)?1:0);
    return 0;
}
