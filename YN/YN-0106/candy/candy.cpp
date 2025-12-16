#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N=1e5+5;
ll n,m;
ll x[N],y[N],tot,cnt,G[N],sum[N],ans;
struct node {
ll xy,id,x,y;
}e[N];
bool cmp(node x,node y){
    if(x.xy!=y.xy)
return  x.xy<y.xy;
return x.x>y.x;
}
signed main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
 ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
 cin>>n>>m;
 for(int i=1;i<=n;i++){
    cin>>x[i]>>y[i];
    e[++tot]={x[i]+y[i],i,x[i],y[i]};
 }
 sort(e+1,e+1+n,cmp);
 for(int i=2;i<=n;i++){
    G[++cnt]=e[i].x;
 }
sort(G+1,G+n);
ll su=(m/e[1].xy),Su=0;
Su=m-su*e[1].xy;
su*=2;

if(m-su/2*e[1].xy>=e[1].x){
    su++;
    Su-=e[1].x;
}
for(int i=1;i<n;i++){
    sum[i]=sum[i-1]+G[i];
}
ans=su;
for(int i=1;i<=min(n,su);i++){
    if(su&1){
        if(i&1){
            Su+=e[1].x;
        }else{
        Su+=e[1].y;
        }
    }else{
        if(!(i&1)){
            Su+=e[1].x;
        }else{
        Su+=e[1].y;
        }
    }
    ll l=1,r=n-1,Ans=0;
    while(l<=r){
        ll mid=l+r>>1;
        if(sum[mid]<=Su){
            l=mid+1;
            Ans=mid;
        }else{
        r=mid-1;
        }
    }
    ans=max(ans,su-i+Ans);
}
cout<<ans;
    return 0;
}
