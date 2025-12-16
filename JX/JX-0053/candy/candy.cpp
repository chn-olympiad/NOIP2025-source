#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll m;
ll n,ans;
struct c{
    ll x,y;
}a[100005];
ll b[100005];
bool cmpa(c i,c j){
    ll sumi=i.x+i.y;
    ll sumj=j.x+j.y;
    if(sumi==sumj) return i.x>j.x;
    return sumi<sumj;
}
bool cmpb(c i,c j){
    return i.x<j.x;
}
bool cmpc(ll w,ll ww){
    return w<ww;
}
ll flagsum,flagans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
    }
    sort(a+1,a+n+1,cmpa);
    ll minn=a[1].x+a[1].y;
    if(n==1){
        ll tt=(m/minn);
        m-=(minn*tt);
        ans+=tt*2;
        if(a[1].x<=m) ans++;
        cout << ans;
        return 0;
    }
    if(n==2){
        ll tt=(m/minn);
        m-=(minn*tt);
        ans+=tt*2;
        ll mii=min(a[1].x,a[2].x);
        ll maa=max(a[1].x,a[2].x);
        if(mii<=m){
            m-=mii;
            ans++;
        }
        if(maa<=m){
            m-=maa;
            ans++;
        }
        cout << ans ;
        return 0;
    }
    for(int i=2;i<=n;i++){
        b[i]=a[i].x;
    }
    sort(b+2,b+n+1,cmpc);
    for(int i=1;i<=n;i++){
        ll flagm=m,tt;
        flagans=0;
        if(i==1){
            tt=(flagm/minn);
            flagans+=2*tt;
            flagm-=(minn*tt);
            if(flagm>=a[1].x) flagans++;
        }
        else{
            flagsum+=b[i];
            if(flagsum>flagm) break;
            flagm-=flagsum;
            flagans+=(i-1);
            tt=(flagm/minn);
            flagans+=2*tt;
            flagm-=(minn*tt);
            if(flagm>=a[1].x) flagans++;
        }
        ans=max(ans,flagans);
    }
    cout << ans;
    return 0;
}
