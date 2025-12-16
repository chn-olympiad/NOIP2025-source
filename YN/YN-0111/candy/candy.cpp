#include <bits/stdc++.h>
using namespace std;
#define ll long long
ll n,m,ex,ey,w,ans,flag;
priority_queue<ll>q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        q.push(-x);
        if(i==1){
            w=x+y;
            ex=x,ey=y;
            continue;
        }
        if(x+y<w){
            w=x+y;
            ex=x,ey=y;
        }else if(x+y==w){
            if(ex>x){
                ex=x,ey=y;
            }
        }
    }

    while(!q.empty()){
        ll u=-q.top();
        if(m>=u&&u<=(ex+ey)/2){
            m-=u;
            ans++;
            q.pop();
        }else{
            break;
        }
    }
    if(flag&&m>=ey){
        ans++;
        m-=ey;
    }
    ans+=m/w*2;
    m%=w;
    while(!q.empty()){
        ll u=-q.top();
        if(m>=u){
            m-=u;
            ans++;
            q.pop();
        }else{
            break;
        }
    }
    cout<<ans;
    return 0;
}
