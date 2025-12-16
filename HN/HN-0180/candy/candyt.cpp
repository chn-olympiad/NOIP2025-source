#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll kMaxN = 2e5 + 7;

struct node{
    ll val , id , typ;
    bool operator<(const node& a)const {
        return val < a.val;
    }
}thi[kMaxN]; 
ll top;

ll n , m;

ll HASH[kMaxN];
ll ans;

int main(){
    cin>>n>>m;
    for(int i = 1 ; i <= n ; i++){
        ll x , y;
        cin>>x>>y;
        thi[++top] = {x , i , 1};
        thi[++top] = {y , i , 2};
    }
    sort(thi + 1 , thi + 1 + top);
    for(int i = 1 ; i <= top ; i++){

    }
    return 0;
}

// 看起来像一个简单的贪心 8:46
// 完了我贪心假了 8:50
// 等会，貌似我一开始的想法是对的 8：54