#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2005;
ll c,T,n,m,w[N],ans;

struct node{
  ll x,id;
  double y;
}a[N];
bool cmp(node a,node b){
    if(a.y==b.y){
        if(a.x==b.x)
            return a.id<b.id;
        return a.x>b.x;
    }
   return a.y>b.y;
}
void dfs(ll tot){
    if(tot==n){
            bool flag=0;
            priority_queue<ll>q[3];
            ll sum=0;
        for(ll i=1;i<=n;i++){
            a[i].y=double(a[i].x)/double(w[i]);
        }
        sort(a+1,a+n+1,cmp);
    ll d=m;
    for(int i=1;i<=n;i++){
        if(d>=w[i]){
            sum+=a[i].x;
            d-=w[i];
            q[w[i]].push(-a[i].x);
        }else{
        if(w[i]-d==1){
            if(-q[1].top()<a[i].x||-q[2].top()<a[i].x){
                flag=1;
            }
        }else{
            if(-q[2].top()<a[i].x){
                flag=1;
            }
        }
        }
    }
    if(flag==0){
        ans++;
    }
        return;
    }
    for(int i=1;i<=2;i++){
        w[tot]=i;
        dfs(tot+1);
    }

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
         cin>>a[i].x;
         a[i].id=i;
        }
        for(int i=1;i<=n;i++)ans+=i;
        cout<<ans<<"\n";
    }
    return 0;
}
