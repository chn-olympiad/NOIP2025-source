#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define plll pair<ll,pair<ll,ll>>
#define id second.first
#define pri first
#define nxt second.second
const ll N=1e5+5;
ll n,m,res,mn=LONG_LONG_MAX,total,ans;
struct can{
    ll a,b;
}p[N];
priority_queue<plll,vector<plll>,greater<plll> > q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        ll x,y;
        scanf("%lld%lld",&x,&y);
        p[i].a=x;
        p[i].b=y;
        total+=x;
        mn=min(mn,x+y);
        q.push({x,{i,0}});
    }
    res+=2*(m/mn);
    m%=mn;
    while(!q.top().nxt){
        while(m){
            plll now=q.top();
            if(m<now.pri||q.top().nxt) break;
            else{
                res++;
                m-=now.pri;
                q.pop();
                if(!now.nxt){
                    q.push({p[now.id].b,{now.id,1}});
                }else{
                    q.push({p[now.id].a,{now.id,0}});
                }
            }
        }
        ans=max(res,ans);
        m+=mn;
        res-=2;
    }
    printf("%lld\n",ans);
}