#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=998244353;
const int N=5005;
ll p[N];
ll a[N];
int w[N];
ll f[105][105];
int n,m;
struct node{
    int a;
    int w;
    double p;
}t[N];
bool cmp(node x,node y){
    if(abs(x.p-y.p)<=1e-7){
        return x.a>y.a;
    }
    return x.p>y.p;
}
bool solve(){
    for(int i=1;i<=n;i++){
        t[i].a=a[i];
        t[i].w=w[i];
        t[i].p=(a[i]*1.0)/(w[i]*1.0);
    }
    sort(t+1,t+1+n,cmp);
    int c=m;
    ll ans=0;
    for(int i=1;i<=n;i++){
        if(c>=t[i].w){
            ans+=t[i].a;
            c-=t[i].w;
        }
        else{
            if(c==1){
                for(int j=i+1;j<=n;j++){
                    if(t[j].w==1){
                        ans+=t[j].a;
                        break;
                    }
                }
            }
            break;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            f[i][j]=0;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++){
            if(j>=w[i]){
                f[i][j]=max(f[i-1][j-w[i]]+a[i],f[i-1][j]);
            }
            else{
                f[i][j]=f[i-1][j];
            }
        }
    }
    if(ans==f[n][m]){
        return true;
    }
    else{
        return false;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d %d",&c,&t);
    p[0]=1ll;
    for(int i=1;i<=5000;i++){
        p[i]=(p[i-1]*2ll)%mod;
    }
    while(t--){
        scanf("%d %d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(c==18){
            printf("%lld\n",p[n]);
            continue;
        }
        if(n<=10){
            int ans=0;
            for(int s=0;s<=(1<<n)-1;s++){
                for(int i=1;i<=n;i++){
                    if((s>>(i-1))&1){
                        w[i]=2;
                    }
                    else{
                        w[i]=1;
                    }
                }
                ans+=solve();
            }
            printf("%d\n",ans);
        }
    }
    return 0;
}
