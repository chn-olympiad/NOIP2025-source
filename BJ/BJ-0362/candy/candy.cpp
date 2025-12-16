#include<bits/stdc++.h>

using namespace std;

typedef long long LL;
const int N=2e5+10;

int n,tot; LL m,Ans;
struct Node {
    LL val,num,y;
    bool operator > (const Node b) const{
        return val*b.num>=b.val*num;
    }
    bool operator < (const Node b) const{
        return val*b.num<=b.val*num;
    }
};
priority_queue<Node,vector<Node>,greater<Node>> q;
LL dp[10010];

void solve1(){
    for(int i=1;i<=n;++i){
        LL x,y; cin>>x>>y;
        for(int j=x+y;j<=m;++j) dp[j]=max(dp[j],dp[j-x-y]+2);
        for(int j=m;j>=x;--j) dp[j]=max(dp[j],dp[j-x]+1);
    }
    cout<<dp[m]<<endl;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    if(n<=1000 && m<=10000) {solve1(); return 0;}
    for(int i=1;i<=n;++i){
        LL x,y; cin>>x>>y;
        q.push({x,1,y});
        q.push({x+y,2,0});
    }
    while(q.size()){
        Node a=q.top(); q.pop();
        if(m<a.val) continue;
        if(a.num==1){
            Ans++;
            m-=a.val;
            if(a.y) q.push({a.y,1,0});
        }
        else{
            Ans+=(int)(m/a.val)*2;
            m%=a.val;
        }
    }
    cout<<Ans<<endl;
    return 0;
}