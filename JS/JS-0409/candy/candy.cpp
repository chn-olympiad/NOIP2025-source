#include<bits/stdc++.h>
#define M 100005
#define ll long long
using namespace std;
int n,fg;
ll m,ans,mix=2e9+1,a,b;
struct node{
    ll x,y;
}h[M];
inline bool cmp(node a,node b){
    return a.x<b.x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    // freopen("1.in","r",stdin);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll x,y;cin>>x>>y;
        h[i]={x,y};
        ll sum=x+y;
        if(sum<mix) mix=sum,a=x,b=y;
        else if(sum==mix){
            if(x<a) a=x,b=y;
        }
    }
    sort(h+1,h+n+1,cmp);
    ll sum=max(a,mix>>1);
    for(int i=1;i<=n;i++){
        if(h[i].x<=mix>>1) m-=h[i].x,ans++;
        else {fg=i;break;}
    }
    if(a<=b) m+=a,ans--;
    ans+=m/mix*2;
    m=m%mix;
    if(a<=b){
        if(m>=a) ans++;
        m+=h[fg-1].x;
        if(m>=mix) ans++;
    }
    else{
        int i;
        for(i=fg;i<=n;i++){
            if(m>=h[i].x) m-=h[i].x,ans++;
            else break;
        }
        if(fg==i){
            m+=h[fg-1].x;
            if(m>=mix) ans++;
        }
    }
    cout<<ans<<'\n';
    return 0;
}