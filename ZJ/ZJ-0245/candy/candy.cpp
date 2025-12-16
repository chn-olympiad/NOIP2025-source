#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
const ll inf=1e18+7;
struct node{
    ll x,y;
}p[N];
int n;
ll m,ans,minn=inf;
inline bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>p[i].x>>p[i].y;
        minn=min(minn,p[i].x+p[i].y);
    }
    sort(p+1,p+n+1,cmp);
    ans=max(ans,m/minn*2);
    ll now=0;
    for(int i=1;i<=n;++i){
        now+=p[i].x;
        ans=max(ans,(m-now)/minn*2+i);
    }
    cout<<ans<<"\n";
    return 0;
}