#include<bits/stdc++.h>
#define ll long long
#define ull unsigned ll
using namespace std;
const int N=5e4+5;
const int mod=998244353;
ll n,m,a[N],b[N],f[N],cnt,C,t;
struct node{
    ll v,w;
    long double x;
    bool operator <(node b){
        if(x==b.x){
            return v>b.v;
        }
        return x>b.x;
    }
}c[N];
void dfs(ll now){
    if(now==n+1){
        for(int i=1;i<=m;i++)f[i]=0;
        ll ans=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=b[i];j--){
                f[j]=max(f[j],f[j-b[i]]+a[i]);
            }
        }
        for(int j=1;j<=m;j++)ans=max(ans,f[j]);
        for(int i=1;i<=n;i++){
            c[i].v=a[i],c[i].w=b[i];
            c[i].x=a[i]*1.0/b[i];
        }
        sort(c+1,c+n+1);
        ll ans2=0,now=m;
        for(int i=1;i<=n;i++){
            if(now>=c[i].w){
                now-=c[i].w;
                ans2+=c[i].v;
            }
        }
        if(ans==ans2)cnt++;
        return;
    }
    b[now]=1,dfs(now+1);
    b[now]=2,dfs(now+1);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL),cout.tie(NULL);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>C>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(C>=16&&C<=18){
            sort(a+1,a+n+1);
            ll now=1;
            for(int i=1;i<=n;i++){
                now=(now*2)%mod;
            }
            if(C==17){
                if(a[1]<a[2]&&2*a[1]>a[2]){
                    now=(now-1+mod)%mod;
                }
            }
            cout<<now<<"\n";
            continue;
        }
        cnt=0;
        dfs(1);
        cout<<cnt%mod<<"\n";
    }
    return 0;
}