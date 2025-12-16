#include <bits/stdc++.h>
using namespace std;
#define ll long long

struct node{
    ll x;
    ll y;
};
ll num[100005];
ll ans;
ll n,m;
ll minnum=LONG_MAX;
node minx[100005];
bool vis[100005];
bool cmp(node x,node y){
    return x.x<y.x;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);


    cin>>n>>m;

    for(int i=1;i<=n;i++){
        ll x,y;
        cin>>x>>y;
        minx[i].x=x,minx[i].y=y;
        num[i]=x+y;
        minnum=min(num[i],minnum);
    }
    ll ans=0;
    ll cntx=0;
    sort(minx+1,minx+n+1,cmp);
    for(int i=1;i<=n;i){
        if(minx[i].x+minx[i+1].x<=minnum){
            //cout<<minx[i].x<<" "<<minx[i+1].x<<endl;
            m-=minx[i].x+minx[i+1].x;
            vis[i]=1;
            vis[i+1]=1;
            i+=2;
            ans+=2;
            cntx+=2;

        }
        else{
            break;
        }
    }

    ans+=(m/minnum)*2;
    ll last=m%minnum;
    ll cnty=0;

    for(int i=1;i<=n;i++){
        if(last>=minx[i].x && vis[i]==0){
            //cout<<minx[i].x<<endl;
            last-=minx[i].x;
            ans++;
        }
    }
    cout<<ans;

    return 0;
}
