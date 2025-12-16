#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;

ll n, m;
struct node{
    ll x, y, sum;
}a[N];
bool cmp(node p,node q){
    if(p.sum == q.sum) return p.x > q.x;
    return p.x + p.y < q.x + q.y;
}
vector <ll> b;

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);

    cin >>n>>m;
    for(int i = 1; i <= n; i ++){
        cin >>a[i].x>>a[i].y;
        a[i].sum = a[i].x + a[i].y;
    }
    sort(a + 1, a + 1 + n, cmp);
    ll ans = 0;
    //priority_queue <ll, vector <ll>, greater<ll> > q;
    for(int i = 1; i <= n; i ++){
        if(a[i].x < a[1].sum)
            b.push_back(a[i].x);
    }
    sort(b.begin(), b.end());

    int j = 0;
    ll cnt = m / a[1].sum;
    ans += cnt * 2ll;
    m -= cnt * a[1].sum;
    ll res = m;
    bool f = 1;
    while(1){
        ll con = 0;
        while(j < b.size()){
            if(b[j] <= res){
                con ++;
                res -= b[j];
                j ++;
            }
            else break;
        }
        if(!f){
            if(con >= 2){
                ans -= 2;
                ans += con;
                res += a[1].sum;
                if(cnt == 0) break;
                cnt --;
            }
            else break;
        }
        else{
            ans += con;
            res += a[1].sum;
            if(cnt == 0) break;
            cnt --;
            f = 0;
        }
        //cout<<cnt<<"\n";
    }
    
    cout<<ans;

    return 0;
}