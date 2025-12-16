#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN = 100005;
int n;
ll m;
struct N{
    ll x;
    ll y;
    ll sum;
}c[MAXN];
bool cmp2(N a,N b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    ll minsum=1e18;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].sum=c[i].x+c[i].y;
        minsum=min(minsum,c[i].sum);
    }
    sort(c+1,c+1+n,cmp2);
    ll ans=0;
    priority_queue<int> pq;
    for(int i=1;i<=n;i++){
        if(c[i].sum==minsum){
            pq.push(-c[i].x);
            continue;
        }
        if(c[i].x>m) continue;
        if(c[i].x>(minsum/2)) continue;
        m-=c[i].x;
        ans++;
    }
    ll num=m/minsum;
    ans+=(num*2);
    m-=(num*minsum);
    while(m>0 && !pq.empty()){
        bool jud=true;
        int val=-pq.top();
        pq.pop();
        if(m>=val){
            m-=val;
            ans++;
            jud=false;
        }
        if(jud) break;
    }
    cout<<ans;
    return 0;
}
