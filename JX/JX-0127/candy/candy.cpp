#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,p,q,ans=0,mins=1e9,minl[100005],minx=1e9,num=0;
struct node{
    ll x;
    ll y;
    ll w;
}can[100005];
bool cmp(node g,node h){
    return g.x<h.x;
}
int main(){
    freopen("candy7.in","r",stdin);
    freopen("candy7.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>can[i].x>>can[i].y;
        can[i].w=can[i].x+can[i].y;
        mins=min(mins,can[i].w);
        minx=min(minx,can[i].x);
    }
    sort(can+1,can+1+n,cmp);
    if(m%mins==0){
        cout<<m/mins*2;
        return 0;
    }
    ans+=m/mins*2;
    m=m%mins;
    for(int i=1;i<=n;i++){
        if(can[i].x<=m){
            ans++;
            m-=can[i].x;
            continue;
        }
        break;
    }
    cout<<ans<<endl;
    return 0;
}
