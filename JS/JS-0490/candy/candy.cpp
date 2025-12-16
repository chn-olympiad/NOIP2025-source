#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
ll x[N];
ll y[N];
struct Node{
    ll zhi,gs,ax;
}h[2*N];
bool cmp(Node x,Node y){
    if(x.zhi*y.gs==y.zhi*x.gs){
        return x.ax<y.ax;
    }
    return x.zhi*y.gs<y.zhi*x.gs;
}
int cnt_h=0;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    ll m;
    cin>>n>>m;
    ll mm=m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        h[++cnt_h]={x[i]+y[i],2,x[i]};
        h[++cnt_h]={x[i],1,x[i]};
    }
    ll ans=0;
    sort(h+1,h+cnt_h+1,cmp);
    ll jl=0;
    ll tj=1e18;
    for(int i=1;i<=cnt_h;i++){
        if(h[i].gs==1){
            if(m>=h[i].zhi){
                jl=h[i].zhi;
                ans++;
                m=m-h[i].zhi;
            }
        }
        else{
            if(m>=h[i].zhi){
                tj=h[i].zhi;
                ll cnt=m/h[i].zhi;
                cnt=cnt*h[i].gs;
                ans=ans+cnt;
                m=m%h[i].zhi;
            }
        }
        //cout<<m<<" "<<ans<<" "<<h[i].zhi<<" "<<h[i].gs<<" "<<h[i].ax<<"\n";
    }
    if(m+jl>=tj){
        ans++;
    }
    cout<<ans;
    return 0;
}
