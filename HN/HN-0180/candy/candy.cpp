#include <bits/stdc++.h>

using namespace std;
using ll = long long;
using pii = pair<ll,ll>;

const ll kMaxN = 2e5 + 7;

struct node{
    ll val , l , id;
    bool operator<(const node &a) const{
        //val/l > a.val/a.l
        return val * a.l > a.val * l;
    }
};

priority_queue<node> que;
priority_queue<ll> q1;

ll sum;
ll n , m;
ll HASH[kMaxN];
ll tw[kMaxN];
bool flag = 0;

int main(){
    freopen("candy.in" , "r" , stdin);
    freopen("candy.out" , "w" , stdout);
    cin>>n>>m;
    for(int i = 1 ; i <= n ; i++){
        ll x , y;
        cin>>x>>y;
        que.push({x , 1 , i});
        que.push({x + y , 2 , i});
        tw[i] = y;
    }
    while(!que.empty()){
        // if(!q1.empty()) cout<<q1.top()<<" ";
        auto u = que.top();
        // cout<<u.id<<" "<<u.val<<" "<<u.l<<" "<<m + HASH[u.id]<<"\n";
        que.pop();
        if(m >= u.val){
            if(u.l == 2){
                if(!q1.empty()&&(m + q1.top())/u.val > m/u.val){
                    m += q1.top();
                    q1.pop();
                    q1.push(tw[u.id]);
                    sum--;
                }
                sum += 2*(m / u.val);
                m -= (m / u.val) * u.val;
                
            }else{
                sum++;
                m -= u.val;
                q1.push(u.val);
                // lst = u.val;
                HASH[u.id] = u.val;
            }
        }
    }
    cout<<sum;
    return 0;
}

// 看起来像一个简单的贪心 8:46
// 完了我贪心假了 8:50
// 等会，貌似我一开始的想法是对的 8：54
// ？为什么vscode没有补全了 8:57
// 宗不可能是dp吧 9:01
// 小阳历国力 9:12
// 大阳历wa两个点 ohno 9:15
// 先打加酸吧 9:22
// 666加酸不会打 9:24 
// 我要afo了马
// 阳历有问题一定是这样跳题 9:47
// 我回来了 10:54
// 我过了 11:16
// 呜呜呜我终于过大阳历了呜呜呜 11:16
// ok，我写t2去了 11：16
// 我洛谷号啥来这，我不记得id了，名字是Uzawa ， 求关qaq