#include <iostream>
#include <queue>
#include <algorithm>
using namespace std;
typedef long long ll;
typedef pair<ll,int> pli;
const int N=1e5+5;
struct node{
    int p;
    ll v;
}p[N<<2];
ll n,m;
ll a[N][2];
priority_queue<pli> q;

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    ll mxa=1145141919810;
    for(int i=1; i<=n; i++){
        scanf("%lld%lld",&a[i][0],&a[i][1]);
        q.push({-a[i][0],i});
        mxa=min(mxa,a[i][0]+a[i][1]);
    }
    ll ans=0;
    while(1){
        pli x=q.top(); q.pop();
        pli y=q.top(); q.pop();
        x.first*=-1,y.first*=-1;
        if(x.first+y.first<=m && x.first+y.first<=mxa){
            ans+=2;
            m-=x.first+y.first;
            int i=x.second,j=y.second;
            if(i<=n) q.push({-a[i][1],i+n});
            else q.push({-a[i-n][0],i-n});
            if(j<=n) q.push({-a[i][1],i+n});
            else q.push({-a[i-n][0],i-n});
        }else break;
    }
    ans+=2*m/mxa; m%=mxa;
    while(m>=-q.top().first) m+=q.top().first,q.pop(),ans++;
    printf("%lld\n",ans);
    return 0;
}
