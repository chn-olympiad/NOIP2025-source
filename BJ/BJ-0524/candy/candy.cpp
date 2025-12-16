#include<bits/stdc++.h>
using namespace std;
using ll = long long;
struct node{
    ll x,y;
}a[100005];
bool cmp(node a,node b){
    if(a.x+a.y==b.x+b.y){
        return a.y>b.y;
    }
    return a.x+a.y<b.x+b.y;
}
bool cmp2(node a,node b){
    return a.x<b.x;
}
bool cmp3(node a,node b){
    return a.y<b.y;
}
ll pre[100005];
int main(){
    ios::sync_with_stdio(0),cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    ll p=a[1].x+a[1].y;
    ll t=m/p;
    t*=2;
    // cout<<t<<"\n";
    ll psp=m%p;
    // cout<<psp<<"\n";
    sort(a+1,a+n+1,cmp2);
    ll npre=1;
    for (int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i].x;
        if(psp>=a[i].x){
            psp-=a[i].x;
            t++;
            npre=i;
        }
    }
    ll ans=0;
    ans=max(ans,t);
    // cout<<ans<<"\n";
    sort(a+1,a+n+1,cmp);
    bool flg=0;
    // ll cnt=0;
    while(1){
        ll sh=psp;
        sh+=p;
        ll wei=upper_bound(pre+npre,pre+n+1,sh+pre[npre])-pre;
        // cout<<npre<<"\n";
        // cout<<sh<<" "<<wei<<"\n";
        ll tot=pre[wei-1]-pre[npre];
        ll tcnt=wei-npre-1;
        if(tcnt>=2){
            ans-=2;
            ans+=tcnt;
            npre=wei-1;
            sh-=tot;
            psp=sh;
        }else{
            break;
        }
    }
    while(1){
        ll sh=psp;
        if(!flg){
            sh+=a[1].y;
        }else{
            sh+=a[1].x;
        }
        flg^=1;
        ll wei=upper_bound(pre+npre,pre+n+1,sh+pre[npre])-pre;
        // cout<<npre<<"\n";
        // cout<<sh<<" "<<wei<<"\n";
        ll tot=pre[wei-1]-pre[npre];
        ll tcnt=wei-npre-1;
        if(tcnt>=1){
            ans--;
            ans+=tcnt;
            npre=wei-1;
            sh-=tot;
            psp=sh;
        }else{
            break;
        }
    }
    // cout<<psp<<"\n";
    // for (int i=npre;i<=npre+10;i++){
    //     cout<<a[i].x<<" "<<a[i].y<<"\n";
    // }
    cout<<ans<<"\n";
    return 0;
}