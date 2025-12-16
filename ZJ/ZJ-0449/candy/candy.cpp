#include<bits/stdc++.h>
using namespace std;
#define int long long 
#define N 100005
int n,m;
int minn=1e18,uid;
struct node{
    int x,y;
    int sum;
    int id,p;
    bool operator < (const node &x)const{
        return p>x.p;
    }
}e[N];
priority_queue<node> q;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>e[i].x>>e[i].y;
        e[i].sum=e[i].x+e[i].y;
        if(e[i].sum<minn) minn=e[i].sum,uid=i; 
        e[i].id=i; e[i].p=e[i].x;
    }  
    for(int i=1;i<=n;i++){
        if(i==uid) continue;
        q.push(e[i]);
    }
    int ans=0,num=0,res=0;
    ans=(m/minn)*2;
    while(num==0||1.0*res/num<=1.0*minn/2){
        node u=q.top(); q.pop();
        res+=u.p; num++;
        if(u.p==u.x) u.p=u.y;
        else u.p=u.x;
        q.push(u);
        if(m-res<0) break;
        int f=0;
        if((m-res)%minn>=e[uid].x) f=1;
        ans=max(ans,num+((m-res)/minn)*2+f);
        
    }
    cout<<ans<<'\n';
    return 0;
}

// 9:12
//I can do T1 oh yeah
//all big data passed oh yeah
//bababoi

// I am bedwar tie click master