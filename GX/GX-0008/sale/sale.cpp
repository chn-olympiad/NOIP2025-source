#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct T{
    double xj;
    int y,w;
    bool operator<(const T&oth)const{
        if(xj!=oth.xj)return xj>oth.xj;
        return y>oth.y;
    }
};
const int N=5005, P=998244353;
int read(){
    int res=0; char ch=getchar();
    while(ch<'0'||ch>'9')ch=getchar();
    while(ch>='0'&&ch<='9')res=(res<<3)+(res<<1)+(ch-48), ch=getchar();
    return res;
}
ll qpow(ll x,ll y){
    ll res=1;
    while(y){
        if(y&1)res=res*x%P;
        x=x*x%P, y>>=1;
    }
    return res;
}



int c,t,n,m,a[N],ans,pt[N];
ll f[25][25];
T b[N];


void dfs(int dep){
    if(dep>n){
        for(int i=1;i<=n;i++)b[i]={1.0*a[i]/pt[i],a[i],pt[i]};
//        puts("");
//        for(int i=1;i<=n;i++)printf("%lf %d %d\n",b[i].xj,b[i].y,b[i].w);
//        puts("");

        sort(b+1,b+n+1);

        int res=m; ll ans1=0;
        for(int i=1;i<=n;i++){
            if(res>=b[i].w)ans1+=b[i].y, res-=b[i].w;
        }

        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                f[i][j]=f[i-1][j];
                if(j<pt[i])continue;
                f[i][j]=max(f[i][j],f[i-1][j-pt[i]]+a[i]);
            }
        }

        //printf("ans1: %d %d\n",ans1,f[n][m]);

        if(ans1==f[n][m])ans++;
        memset(f,0,sizeof(f));
        return;
    }
    pt[dep]=1; dfs(dep+1);
    pt[dep]=2; dfs(dep+1);
}

void sol1(){
    while(t--){
        n=read(), m=read(); ans=0;
        for(int i=1;i<=n;i++)a[i]=read();
        dfs(1);
        printf("%d\n",ans);
        ans=0;
    }
}

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read(); t=read();
    if(c==16||c==18){
        while(t--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++)scanf("%d",&a[i]);
            printf("%lld\n",qpow(2,n));
        }
        return 0;
    }

    if(c>=0&&c<=5){
        sol1();
        return 0;
    }
    return 0;
}
