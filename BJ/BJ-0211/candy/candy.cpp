#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

struct node{
    ll a,b;
    ll all;
};
bool cmp(node a,node b){    
    return a.all < b.all;
}

bool cmp2(node a,node b){
    return a.a < b.a;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    ll n,m;
    cin >> n >> m;
    vector<node> d;
    while(n --){
        node nd;
        cin >> nd.a >> nd.b;
        nd.all = nd.a+nd.b;
        d.push_back(nd);
    }   
    sort(d.begin(),d.end(),cmp);
    ll tops = d[0].all;
    ll cnt = 0;
    while (m-tops >= 0){
        m -= tops;
        cnt += 2;
    }
    sort(d.begin(),d.end(),cmp2);
    if(m-d[0].a < 0){
        cout << cnt;
    }
    else{
        long long cur = 0;
        while (m-d[cur].a >= 0){
            cnt ++;
            m -= d[cur].a;
            cur ++;
        }
        cout << cnt;
    }
    return 0;
}