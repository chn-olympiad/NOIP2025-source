#include<bits/stdc++.h>
#define fi first
#define se second
#define int long long
using namespace std;
const int N=5001,p=998244353;
int c,t,n,m,a[N],d[N],g[N],ans;
pair<double,int>b[N];
int qpow(int a,int b){
    int ans=1;
    while(b){
        if(b%2) ans=ans*a%p;
        a=a*a%p;
        b/=2;
    }
    return ans;
}
/*void cmp(pair<double,int>x,pair<double,int>y){
    if(x.fi==y.fi) return x.se<y.se;
    return x.fi<y.fi;
}*/
void dfs(int u){
    if(u>n){/*
        for(int i=1;i<=n;i++) cout<<b[i].se<<" ";
        cout<<endl;
        for(int i=1;i<=n;i++) cout<<g[i]<<" ";
        cout<<endl;
        cout<<ans<<endl;*/
        int w=m;
        for(int i=1;i<=n;i++){
            if(d[i]==1) b[i]={a[i],1};
            else b[i]={1.0*a[i]/2,2};
        }
        sort(b+1,b+1+n);
        int boo1=0;
        for(int i=n;i>=1;i--){
            g[i]=0;
            if(w>=b[i].se){
                g[i]=1;
                w-=b[i].se;
            }
            else if(w<b[i].se&&b[i].se==2&&!boo1) boo1=i;
        }
        if(w>1){
            ans++;
            return;
        }
        if(w==1&&boo1){
            for(int i=1;i<=n;i++){
                if(g[i]&&b[i].se==1){
                    if(b[boo1].fi*2<=b[i].fi) ans++;
                    return;
                }
            }
            ans++;
            return;
        }
        if(!w){
            int k1=0;
            for(int i=1;i<=n;i++){
                if(g[i]&&b[i].se==1&&!k1) k1=i;
                else if(g[i]&&b[i].se==1){
                    if(b[boo1].fi*2<=b[i].fi+b[k1].fi) ans++;
                    return;
                }
            }
            ans++;
            return;
        }
        ans++;
        return;
    }
    d[u]=1;
    dfs(u+1);
    d[u]=2;
    dfs(u+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        bool boo=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(i>1&&a[i]!=a[i-1]) boo=1;
        }
        if(n<=10){//c=1,2,3,4,5
            ans=0;
            dfs(1);
        /*for(int i=1;i<=n;i++) cout<<b[i].se<<" ";
        cout<<endl;
        for(int i=1;i<=n;i++) cout<<g[i]<<" ";
        cout<<endl;
        cout<<ans<<endl;*/
            cout<<ans<<'\n';
            continue;
        }
        if(!boo){//c=18
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        if(m==2*n-1){//c=16
            cout<<qpow(2,n)<<'\n';
            continue;
        }
        if(m==2*n-2){
            ans=(qpow(2,n)-n+p)%p;
            for(int j=1;j<=n;j++){
                for(int i=1;i<=n;i++){
                    if(i==j) d[i]=1;
                    else d[i]=2;
                }
                int w=m;
                for(int i=1;i<=n;i++){
                    if(d[i]==1) b[i]={a[i],1};
                    else b[i]={1.0*a[i]/2,2};
                }
                sort(b+1,b+1+n);
                int boo1=0;
                for(int i=n;i>=1;i--){
                    g[i]=0;
                    if(w>=b[i].se){
                        g[i]=1;
                        w-=b[i].se;
                    }
                    else if(w<b[i].se&&b[i].se==2&&!boo1) boo1=i;
                }
                if(w>1){
                    ans++;
                    goto T2;
                }
                if(w==1&&boo1){
                    for(int i=1;i<=n;i++){
                        if(g[i]&&b[i].se==1){
                            if(b[boo1].fi*2<=b[i].fi) ans++;
                            goto T2;
                        }
                    }
                    ans++;
                    goto T2;
                }
                if(!w){
                    int k1=0;
                    for(int i=1;i<=n;i++){
                        if(g[i]&&b[i].se==1&&!k1) k1=i;
                        else if(g[i]&&b[i].se==1){
                            if(b[boo1].fi*2<=b[i].fi+b[k1].fi) ans++;
                            goto T2;
                        }
                    }
                    ans++;
                    goto T2;
                }
                ans++;
                T2:;
            }
            cout<<ans<<'\n';
            continue;
        }
        cout<<0<<'\n';
    }
}
