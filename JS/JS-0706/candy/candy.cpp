#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int N=1e5+10,inf=1e18+7;

int n,m,pos=0;

struct node{
    int x,y;
}a[N],lst={0,0};
priority_queue<node> q;

inline bool operator <(const node &x,const node &y){
    if(x.x==y.x) return x.y>y.y;
    else return x.x>y.x;
}

inline bool check(){
    node rev=(node){lst.y,lst.x},cur=q.top();
    lst=cur;
    if(rev.x==cur.x && rev.y==cur.y) return false;
    return true;
}

inline int calc(int cnt,int res){
    int tmp=m-res;
    int p=tmp/(a[pos].x+a[pos].y); tmp-=p*(a[pos].x+a[pos].y);
    return cnt+(p<<1)+(tmp>=a[pos].x);
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    int sum=inf;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x+a[i].y<=sum){
            if(a[i].x+a[i].y==sum && a[i].x>a[pos].x) continue;
            sum=a[i].x+a[i].y;
            pos=i;
        }
    }
    for(int i=1;i<=n;i++) 
        if(i!=pos) q.push(a[i]);
    int res=0,cnt=0,ans=0;
    while(check()){
        auto cur=q.top(); q.pop();
        ans=max(ans,calc(cnt,res));
        if(cur.x!=a[pos].x || cur.y!=a[pos].y) res+=cur.x,cnt++; 
        q.push((node){cur.y,cur.x});
    }
    ans=max(ans,calc(cnt,res));
    cout<<ans<<'\n';
    return 0;
}