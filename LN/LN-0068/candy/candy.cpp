#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m;
struct cand{
    ll x;
    ll y;
};

cand tmp[100010],c[100010];
//               money  pos
priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> pq;
bool cmp(cand a,cand b){
    return a.x < b.x;
}
bool fl = true;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    m *= 2;
    ll minn = LLONG_MAX;
    ll am = LLONG_MAX;
    for(int i = 1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if(c[i].x != c[i].y) fl = false;
        am = min(am,c[i].x);
        c[i].x *= 2;
        c[i].y *= 2;
        tmp[i].x = c[i].x;
        tmp[i].y = c[i].y;
        minn = min(minn,(c[i].x + c[i].y)/2);
    }
    if(fl){
        cout<<m/2/am;
        return 0;
    }
    ll ans = 0;
    sort(tmp+1,tmp+n+1,cmp);
    int i;
    for(i = 1;i<=n && tmp[i].x <= minn && m - tmp[i].x >= 0;i++){
        ans++;
        m -= tmp[i].x;
        pq.push(make_pair(tmp[i].y,i));
    }
    for(;i<=n;i++){
        pq.push(make_pair(tmp[i].x,i));
    }
    while(m - minn*2 >= 0){
        ans += 2;
        m -= minn*2;
    }
    while(m - pq.top().first >= 0){
        int u = pq.top().second;
        ll w = pq.top().first;
        m -= w;
        ans++;
        pq.pop();
        if(tmp[u].x == w){
            pq.push(make_pair(tmp[u].y,u));
        }
        else{
            pq.push(make_pair(tmp[u].x,u));
        }
    }
    cout<<ans;
    return 0;
}
