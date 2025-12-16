#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int mod=998244353;
ll comb[1005][1005];
ll fpow(int a,int b){
    ll res=1;
    while(b){
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

struct candy{
    ll a,w,f;
}c[5005],cc[5005];
ll n,m,C,T;

bool cmpa(candy x,candy y){
    return x.a<y.a;
}
bool cmpf(candy x,candy y){
    return x.f==y.f?x.a>y.a:x.f>y.f;
}
ll f[15][25],ans=0;
void dfsForN5(int dep){
    if(dep>n){
        for(int i=1;i<=n;i++) c[i].f=c[i].a*2/c[i].w;
        for(int i=1;i<=n;i++){
            cc[i].a=c[i].a;
            cc[i].w=c[i].w;
            cc[i].f=c[i].f;
        }
        sort(cc+1,cc+n+1,cmpf);
        ll now=m,wealth=0;
        for(int i=1;i<=n;i++){
            if(now>=cc[i].w){
                now-=cc[i].w;wealth+=cc[i].a;
            }
        }

        memset(f,0,sizeof(f));
        for(int i=1;i<=n;i++){
            for(int j=m;j>=0;j--){
                f[i][j]=max(f[i][j],f[i-1][j]);
                if(j>=cc[i].w) f[i][j]=max(f[i][j],f[i-1][j-cc[i].w]+cc[i].a);
            }
        }
        if(f[n][m]==wealth) ans++;
        return;
    }
    c[dep].w=1;
    dfsForN5(dep+1);
    c[dep].w=2;
    dfsForN5(dep+1);
}

void solve(){
    ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].a;
    }
    if(1<=C&&C<=5){
        dfsForN5(1);
        cout<<ans<<endl;
        return;
    }
    if((10<=C&&C<=12)||(19<=C&&C<=20)){
        for(int i=m%2;i<=m;i+=2){
            ans=(ans+comb[n][i])%mod;
        }
        cout<<ans<<endl;
        return;
    }
    if(C==18){
        ans=fpow(2,n);
        cout<<ans<<endl;
        return;
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<=1000;i++){
        comb[i][0]=1;
        comb[i][1]=i;
        for(int j=2;j<i;j++){
            comb[i][j]=(comb[i-1][j]+comb[i-1][j-1])%mod;
        }
        comb[i][i]=1;
    }
    cin>>C>>T;
    while(T--){
        solve();
    }
    return 0;
}
