#include<bits/stdc++.h>
#define int long long
using namespace std;
template<typename T>void read(T &x){
    int f=1;x=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+(c^48);
    x*=f;
}
const int maxn=1e5+10;
int n,m;
int ans;
struct node{
    int val,flag;
};
struct cmp{
    bool operator()(node u,node v){
        return u.val>v.val;
    }
};
priority_queue<node,vector<node>,cmp> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    read(n);read(m);
    for(int i=1;i<=n;i++){
        int x,y;
        read(x);read(y);
        q.push((node){x*2,1});
        q.push((node){x+y,0});
    }
   // printf("%d ",q.top().val);
    while(m&&q.size()){
        int x=q.top().val;
        int y=q.top().flag;
        q.pop();
        if(y==0){
            ans+=m/x*2;
            m%=x;
        }else{
            if(x/2<=m){
                m-=x/2;
                ans++;
            }
        }
    }
    printf("%lld",ans);
    return 0;
}
