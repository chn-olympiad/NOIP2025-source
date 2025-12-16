#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int N=2e5 + 5,p=998244353;

int T,tc,n,m,a[N],b[N];
int fac[N],inv[N],jcinv[N];
int pp[N],ans,f[N];
struct node{
    int a,b;
}e[N];
bool cmp(node s1,node s2){
    if(s1.a*s2.b==s2.a*s1.b){
        return s1.a>s2.a;
    }
    return s1.a*s2.b>s2.a*s1.b;
}
bool check(){
    for(int i=1;i<=n;++i){
        e[i]={a[i],b[i]};
    }
    sort(e+1,e+n+1,cmp);
    int cnt=m,res=0;
    int mx=0;
    for(int i=1;i<=n;++i){
        if(cnt>=e[i].b){
            res+=e[i].a;
            cnt-=e[i].b;
        }
    }
    for(int i=0;i<=m;++i){
        f[i]=0;
    }
    for(int i=1;i<=n;++i){
        if(m<e[i].b){
            continue ;
        }
        for(int j=m;j>=e[i].b;--j){
            f[j]=max(f[j],f[j-e[i].b]+e[i].a);
        }
    }
    for(int i=0;i<=m;++i){
        mx=max(mx,f[i]);
    }
    return (mx==res);
}
void dfs(int x){
    if(x==n+1){
        ans+=check();
        return ;
    }
    b[x]=1;
    dfs(x+1);
    b[x]=2;
    dfs(x+1);
    b[x]=0;
}
int c(int n,int m){
    return 1ll*fac[n]*jcinv[m]%p*jcinv[n-m]%p;
}
void add(int &x,int y){
    x+=y;
    if(x>=p){
        x-=p;
    }
}
void sub(int &x,int y){
    x-=y;
    if(x<0){
        x+=p;
    }
}
void init(){
    pp[0]=1,pp[1]=2;
    fac[0]=inv[0]=jcinv[0]=fac[1]=inv[1]=jcinv[1]=1;
    for(int i=2;i<N;++i){
        fac[i]=fac[i-1]*i%p;
        inv[i]=(p-p/i)*inv[p%i]%p;
        jcinv[i]=jcinv[i-1]*inv[i]%p;
        pp[i]=pp[i-1]*2%p;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    init();
    cin>>tc>>T;
    while(T--){
        for(int i=1;i<=n;++i){
            a[i]=0;
        }
        cin>>n>>m;
        bool flagA=1;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        for(int i=2;i<=n;++i){
            if(a[i]!=a[i-1]){
                flagA=0;
            }
        }
        if(flagA||m==n*2-1){
            cout<<pp[n]<<'\n';
            continue ;
        }
        if(n<=10){
            ans=0;
            dfs(1);
            cout<<ans<<'\n';
            continue ;
        }
        if(m==2){
            ans=0;
            int cnt=0;
            for(int i=1;i<=n;++i){
                if(a[i]==a[n]){
                    cnt++;
                }
            }
            //choose 2
            for(int i=1;i<=n;++i){
                int sum=pp[i-1],mx=0;
                for(int j=n;j>=i+1;--j){
                    if(a[j]+a[i]<=a[n]){
                        break ;
                    }
                    add(ans,sum);
                }
            }
            //choose 1
            int ss=0;
            for(int i=1;i<=n;++i){
                if(a[n]/2>=a[i]){
                    ss++;
                }
            }
            for(int i=1;i<=min(2ll,cnt);++i){
                add(ans,pp[ss]*c(i,cnt));
            }
            add(ans,1);
            cout<<ans<<'\n';
            continue ;
        }
    }
    return 0;
}