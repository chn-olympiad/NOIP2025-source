#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll ans,fir;
struct candy{
    ll x,y;
}c[100005];
bool cmp(candy a,candy b){
    return a.x < b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n >> m;
    fir = 1e18;
    for(int i=1;i<=n;i++){
        cin >> c[i].x >> c[i].y;
        fir = min(fir,c[i].x+c[i].y);
    }
    ans = m / fir;
    m -= ans * fir;
    ans *= 2;
    sort(c+1,c+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m >= c[i].x){
            m -= c[i].x;
            ans++;
        }
        else if(i != n and c[i].x + c[i+1].x < fir){
            m += fir - (c[i].x + c[i+1].x);
            i++;
        }
        else break;
    }
    cout << ans;
    return 0;
}