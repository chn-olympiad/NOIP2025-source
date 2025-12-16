#include<bits/stdc++.h>
#define ll long long
using namespace std;
struct candy{
    ll x,y;
}a[100005];
bool cmp(candy a,candy b){
    return a.x==b.x?a.y<b.y:a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m;cin>>n>>m;
    bool flagSpeA=1,flagSpeB=1;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(a[i].x!=a[i].y) flagSpeA=0;
        if(a[i].x<a[i].y) flagSpeB=0;
    }
    if(flagSpeA){
        ll mint=LLONG_MAX;
        for(int i=1;i<=n;i++){
            mint=min(mint,a[i].x);
        }
        ll cnt=m/mint;
        cout<<cnt;
        return 0;
    }
    if(flagSpeB){
        ll mint=LLONG_MAX;
        for(int i=1;i<=n;i++){
            mint=min(mint,a[i].x+a[i].y);
        }
        ll cnt=m/mint*2,res=m%mint,cntres=0;
        sort(a+1,a+n+1,cmp);
        for(int i=1;i<=n;i++){
            if(cntres+a[i].x<=res){
                cntres+=a[i].x;cnt++;
            }
            else break;
        }
        cout<<cnt;
        return 0;
    }
    ll mint=LLONG_MAX,ans=-1;
    for(int i=1;i<=n;i++){
        mint=min(mint,a[i].x+a[i].y);
    }
    sort(a+1,a+n+1,cmp);
    for(int i=0;i*mint<=m;i++){
        ll cnt=i*2,res=m-i*mint,cntres=0,ex=0;
        for(int j=1;j<=n;j++){
            if(cntres+a[j].x<=res){
                cntres+=a[j].x;ex++;
            }
            else break;
        }
        ans=max(ans,cnt+ex);
    }
    cout<<ans;
    return 0;
}
