#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll mod=998244353;
ll c,t,n,m;
ll pows[5001],inv[5001];
ll ans;
struct node{
    ll val,id;
}a[5006];
bool cmp(node x,node y){
    if(x.val!=y.val) return x.val>y.val;
    return x.id<y.id;
}
ll fast_pow(ll u,ll v){
    ll ansg=1;
    while(v){
        if(v&1) ansg=ansg*u%mod;
        u=u*u%mod;
        v>>=1;
    }
    return ansg;
}
ll getss(ll u,ll v){
    ll ansg=pows[u]*inv[u-v]%mod;
    return ansg;
}
ll C(ll u,ll v){
    ll ansg=pows[u]*inv[v]%mod;
    return ansg*inv[u-v]%mod;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >>c >>t;
    pows[0]=1;
    for(int i=1;i<=5000;i++) pows[i]=pows[i-1]*i%mod;
    inv[5000]=fast_pow(pows[5000],mod-2);
    for(int i=4999;i>=0;i--) inv[i]=inv[i+1]*(i+1)%mod;
    while(t--){
        ans=0;
        cin >>n >>m;
        for(int i=1;i<=n;i++) cin >>a[i].val,a[i].id=i;
        sort(a+1,a+1+n,cmp);
        a[n+1].val=-1;
        for(int i=0;i<=n;i++){
            ll pos=0,flag=0,mxs=0,mys=0;
            ll sumx=i,sumy=n-i;
            if(m>sumx){
                pos=sumx+(m-sumx)/2;
                if((m-sumx)&1) flag=1;
            }else pos=m;
            pos=min(pos,n);
            //cout <<pos <<" -> ";
            if(pos>sumx) mxs=a[pos].val/2;
            else mxs=a[pos].val;
            //cout <<a[3].val <<" ! ";
            if(pos+1>sumx) mys=a[pos+1].val/2;
            else mys=a[pos+1].val;
            pos=min(pos,n);
            ll lst=a[pos].val;
            ll pre=0,nxt=0;
            //cout <<pos <<" ";
            //cout <<a[sumx].val <<" ";
            for(int j=1;j<=n;j++){
                if(a[sumx].val==a[j].val && j<=sumx) pre++;
                else if(a[sumx].val==a[j].val) nxt++;
            }
            ll now=0;
            if(nxt && pre) ans=(ans+pre*nxt)%mod;
            //cout <<pre <<" ! " <<nxt <<'\n';
            ll coux=0,couy=0;
            if(i!=0 && i!=n){
                for(int j=1;j<=sumx;j++){
                    if(pos<j) ans+=sumy,ans%=mod;
                    else{
                        ll l=max(sumx+1,pos+1),r=n,ansg=n+1;
                        while(l<=r){
                            ll mid=(l+r)>>1;
                            if(a[mid].val<a[j].val/2 || (a[mid].val==a[j].val/2 && a[mid].id>a[j].id)) r=mid-1,ansg=mid;
                            else l=mid+1;
                        }
                        if(a[j].val/2>mys || (a[j].val/2==mys && a[j].id<a[pos+1].id)) ans+=n-ansg+1;
                    }
                }
            }
            //cout <<ans <<" ";
            if(pos>=sumx)ans=(ans+C(pos,sumx))%mod;
            else ans++;
            //cout <<pos <<' ' <<sumx <<")" <<" " <<C(5,4) <<" ";
            //ans=(ans+1)%mod;
            //cout <<ans <<'\n';
        }
        cout <<ans <<'\n';
    }
    return 0;
}
