#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,maxn,ans;
vector<pair<int,int> > v;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1,x,y; i <= n; i++){
        cin >> x >> y;
        v.push_back({x + y,0});
        v.push_back({2 * x,1});
    }
    sort(v.begin(),v.end());
    for (int i = 0; i < 2 * n; i++){
        if (v[i].second){if (m >= v[i].first / 2){
            m -= v[i].first / 2;
            ans++;
            maxn = max(maxn,v[i].first / 2);
        }}
        else{
            ans += m / v[i].first * 2;
            m %= v[i].first;
            if (m + maxn >= v[i].first){
                m += maxn - v[i].first;
                ans++;
            }
        }
    }
    cout << ans;
    return 0;
}