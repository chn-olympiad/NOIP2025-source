#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int maxN = 1e5+10;
struct node{
    int x,y;
    friend bool operator < (node a,node b){
        if(a.x+a.y != b.x+b.y) return a.x+a.y < b.x+b.y;
        else return a.y < b.y;
    }
}s[maxN];
ll n,m;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    priority_queue<int,vector<int>,greater<int> > q;
    for(int i = 1;i <= n;i++){
        cin>>s[i].x>>s[i].y;
        q.push(s[i].x);
    }
    sort(s+1,s+n+1);
    ll awa = (s[1].x+s[1].y)/2;
    ll ans = 0;
    while(!q.empty()){
        ll tmp = q.top();
        q.pop();
        if(m >= tmp && tmp <= awa){
            m -= tmp;
            ans++;
        }
    }
    //cout<<ans<<' ';
    ll tmp = s[1].x+s[1].y;
    ans += m/tmp *2;
    //cout<<ans<<' ';
    m -= m/tmp*tmp;
    //cout<<s[1].y<<' ';
    if(m >= s[1].y) ans++;
    cout<<ans;
    return 0;
}
