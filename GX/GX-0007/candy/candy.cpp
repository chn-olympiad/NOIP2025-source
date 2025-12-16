#include<bits/stdc++.h>
using namespace std;
using ll=long long;

const int N=100010;

ll n,m;
ll ax[N],ay[N],tot=1e19,id;
ll cnt;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld",&ax[i],&ay[i]);
        if(tot>ax[i]+ay[i]){
            tot=ax[i]+ay[i];
            id=i;
        }
    }
    //sort(tot+1,tot+n+1);
    sort(ax+1,ax+n+1);
    ll ta=(tot)>>1;
    for(int i=1;i<=n;i++){
        if(ax[i]<=ta) cnt++,m-=ax[i];
        else break;
    }
    cnt+=((m/tot)<<1);
    m%=tot;
    if(m>=ay[id]) cnt++;
    cout<<cnt;
    return 0;
}
