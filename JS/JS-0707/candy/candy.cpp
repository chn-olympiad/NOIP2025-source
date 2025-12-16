#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n , m;
struct node{
    ll x , y;
};
bool cmp(node a , node b){
    return a.x < b.x;
}
node a[100005];
ll ans , mn = 1e18 + 7 , mny = 1e18 + 7;
bool flag = 0;
int main(){
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin >> n >> m;
    for(ll i = 1 ; i <= n ; i++){
        cin >> a[i].x >> a[i].y;
        if(a[i].x + a[i].y <= mn){
            mn = a[i].x + a[i].y;
            mny = min(mny , a[i].y);
        }
    }
    sort(a + 1 , a + n + 1 , cmp);
    ll p = 1;
    for(; p <= n ; p++){
        if(a[p].x <= mn / 2 && a[p].x <= m){
            m -= a[p].x;
            ans++;
        }else{
            break;
        }
    }
    ans += m / mn * 2;
    m %= mn;
    if(a[p].x <= mny){
        ans--;
        m += mny;
        flag = 1;
    }
    for(; p <= n ; p++){
        if(flag && a[p].x >= mny){
            flag = 0;
            if(mny <= m){
                m -= mny;
                ans++;
            }else{
                break;
            }
        }
        if(a[p].x <= m){
            m -= a[p].x;
            ans++;
        }else{
            break;
        }
    }
    cout << ans;
    return 0;
}
