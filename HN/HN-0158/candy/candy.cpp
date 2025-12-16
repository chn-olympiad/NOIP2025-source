#include <bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
const int N=1e5+10;
int n;
ull m;
struct sb{
    int x,y;
}a[N];
int gong;
struct node{
    int sum,id;
    int zhi;
    bool pd;
    bool operator < (const node& x) const {
        return zhi>x.zhi;
    }
};
priority_queue <node> q;
int cnt=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    //freopen("candy6.in","r",stdin);
    //freopen("candy6.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    m*=2;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        gong=a[i].x+a[i].y;
        a[i].x*=2;
        a[i].y*=2;
        q.push({0,i,a[i].x,0});
        q.push({0,i,gong,1});
    }
    node c;
    while(!q.empty()){
        c=q.top();
        
        if(c.pd==0){
            q.pop();
            if(m<c.zhi) break;
            m-=c.zhi;
            cnt++;
            c.sum++;
            if(c.sum%2==1){
                c.zhi=a[c.id].y;
            }else c.zhi=a[c.id].x;
            q.push(c);
        }else{
            while(m>=c.zhi*2) {
                m-=c.zhi*2;
                cnt+=2;
            }
            q.pop();
        }
    }
    cout<<cnt;
    return 0;
}