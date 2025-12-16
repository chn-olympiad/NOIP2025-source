#include<bits/stdc++.h>
using namespace std;
#define N 100010
#define int long long
int n,m;
struct node1{
    int x,y,s;
}e[N];
struct node2{
    int id,op,num;
    bool operator < (const node2 &x)const{
        return x.num<num;
    }
};
priority_queue<node2> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int i,j;
    cin>>n>>m;
    int ans2=0,minn=4e18;
    for(i=1;i<=n;i++){
        cin>>e[i].x>>e[i].y;
        e[i].s=e[i].x+e[i].y;
        minn=min(minn,e[i].s);
        q.push({i,0,e[i].x});
    }
    int mm=m;
    int pos=mm/minn;
    ans2+=pos*2;
    mm-=pos*minn;
    while(!q.empty()){
        node2 now=q.top();
        q.pop();
        if(mm<now.num) break ;
        ans2++;
        mm-=now.num;
        if(now.op==0){
            q.push({now.id,1,e[now.id].y});
        }else{
            q.push({now.id,0,e[now.id].x});
        }
    }
    // int ans1=0;
    // mm=m;
    // while(!q.empty()) q.pop();
    // for(i=1;i<=n;i++){
    //     q.push({i,0,e[i].x});
    // }
    // while(!q.empty()){
    //     node2 now=q.top();
    //     q.pop();
    //     if(mm<now.num) break ;
    //     // if(now.op==1){//op=1 2nd  op=0 1st
    //     //     ans++;
    //     //     mm-=now.num;
    //     //     int pos=mm/e[now.id].s;
    //     //     ans+=pos*2;
    //     //     mm-=pos*e[now.id].s;
    //     //     q.push({now.id,0,e[now.id].x});
    //     // }else{
    //     //     ans++;
    //     //     mm-=now.num;
    //     //     q.push({now.id,1,e[now.id].y});
    //     // }
    //     ans1++;
    //     mm-=now.num;
    //     if(now.op==0){
    //         q.push({now.id,1,e[now.id].y});
    //     }else{
    //         q.push({now.id,0,e[now.id].x});
    //     }
    // }
    cout<<ans2;
    return 0;
}