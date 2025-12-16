#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5;

struct node{
    int x,y;
}a[N];
bool cmp(node l,node r){
    return l.x+l.y<r.x+r.y;
}

struct opp{
    int id,w,su;
    friend bool operator<(opp l,opp r){
        return l.su>r.su;
    }
};

priority_queue<opp> pq;
int n,m,ans;

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&a[i].x,&a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        pq.push({i,0,a[i].x});
    }
    if(n==1){
        ans=m/(a[1].x+a[1].y);
        int z=m-ans*(a[1].x+a[1].y);
        ans*=2;
        if(a[1].x<=z) ans++;
        printf("%lld",ans);
    }
    while(1){
        opp l=pq.top();
        pq.pop();
        opp ll=l;
        ll.w=(ll.w+1)%2;
        if(ll.w==0) ll.su=a[ll.id].x;
        else ll.su=a[ll.id].y;
        opp r=pq.top();
        pq.pop();
        if(m<min(l.su+min(r.su,ll.su),a[1].x+a[1].y)){
            pq.push(l);
            pq.push(r);
            break;
        }
        if(l.su+min(ll.su,r.su)>=a[1].x+a[1].y){
            pq.push(l);
            pq.push(r);
            break;
        }
        ans+=2;
        m-=l.su;
        if(ll.su<r.su){
            pq.push(l);
            pq.push(r);
            m-=ll.su;
        }else{
            m-=r.su;
            r.w=(r.w+1)%2;
            if(r.w==0) r.su=a[r.id].x;
            else r.su=a[r.id].y;
            pq.push(ll);
            pq.push(r);
        }
    }
    int z=m/(a[1].x+a[1].y);
    m-=z*(a[1].x+a[1].y);
    ans+=z*2;
    if(m>=pq.top().su) ans++;
    printf("%lld",ans);

    return 0;
}
