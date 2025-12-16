#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=1e5+15;
struct node{
    ll x,y;
    bool operator<(const node &a)const{
        if(x+y^a.x+a.y) return x+y<a.x+a.y;
        return x<a.x;
    }
};
ll n,m,t,res,ans;
node a[MAXN];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
    sort(a+1,a+1+n,[](const node &a,const node &b){
        return a.x+a.y<b.x+b.y;
    });
    t=a[1].x+a[1].y;
    ans=m/t*2;
    sort(a+1,a+1+n,[](const node &a,const node &b){
        return a.x<b.x;
    });
    for(ll i=1;i<=n;i++){
        if(m>=a[i].x){
            res++;
            m-=a[i].x;
            ans=max(m/t*2+res,ans);
        }
    }
    cout<<ans;
    return 0;
}
