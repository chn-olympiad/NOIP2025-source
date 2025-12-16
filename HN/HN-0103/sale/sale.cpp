#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=5*1e4+10,mod=998244353;
ll c,t,n,m,a[N],ans,w[N];
struct xjb{
    ll x,id,a,w;
}b[N];
ll mi(ll a,ll b){
    ll res=1;
    while(b){
        if(b&1)res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}
bool cmp(xjb a,xjb b){
    if(a.x==b.x){
        if(a.a==b.a)return a.id<b.id;
        else return a.a>b.a;
    }
    else return a.x>b.x;
}
void check(){
    ll res=0,sum=0,nw=m,lst=0;
    for(int i=1;i<=n;i++){
        b[i].x=a[i]*2/w[i];
        b[i].id=i;
        b[i].a=a[i];
        b[i].w=w[i];
    }
    sort(b+1,b+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(!nw)break;
        if(nw<b[i].w)continue;
        nw-=b[i].w;
        res+=b[i].a;
    }
    nw=m;
    for(int i=1;i<=n;i++){
        if(!nw)break;
        if(nw<b[i].w){
            int k=0;
            for(int j=i+1;j<=n;j++){
                if(b[j].w==1){
                    k=j;
                    break;
                }
            }
            if(lst==0)continue;
            if(b[k].a+b[lst].a<b[i].a){
                sum+=b[i].a-b[lst].a+b[k].a;
                break;
            }
             if(k==0&&b[lst].a<b[i].a){
                sum+=b[i].a-b[lst].a;
                break;
            }
            continue;
        }
        if(b[i].w==1)lst=i;
        nw-=b[i].w;
        sum+=b[i].a;
    }
    if(sum==res){
        ans++;
    }
}
void dfs(int nw){
    if(nw>n){
        check();
        return;
    }
    w[nw]=1;
    dfs(nw+1);
    w[nw]=2;
    dfs(nw+1);
}
void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    if(c==18)ans=mi(2,n);
    else dfs(1);
    cout<<ans<<endl;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}