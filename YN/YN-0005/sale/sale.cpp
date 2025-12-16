#include<bits/stdc++.h>
#define inf 0x3f3f3f3f
typedef long long LL;
const int Mod=998244353;
const int N=1e5+10;

namespace problem{

bool BEgin;
int n,m;
//struct pika{
//    LL val;int id;
//    bool operator<(const pika& rhs)const{
//        if(val==rhs.val)return id<rhs.id;
//        else return val>rhs.val;
//    }
//};
LL a[N];
LL jc[N],ny[N],pw2[N];
bool ENd;
LL p[N];
LL w[N];
LL f[30][50];

bool cmp(LL x,LL y){
    if(1.0*a[x]/w[x]==1.0*a[y]/w[y])return x<y;
    return 1.0*a[x]/w[x]>1.0*a[y]/w[y];
}
bool chk(){
    for(LL i=1;i<=n;i++){
        p[i]=i;
    }
    std::sort(p+1,p+n+1,cmp);
    LL yu=m;LL sm1=0;
    for(LL i=1;i<=n;i++){
        if(yu>=w[p[i]]){
            yu-=w[p[i]];
            sm1+=a[p[i]];
        }
//        std::cout<<p[i]<<" ";
    }
//    for(LL i=1;i<=n;i++){
//        std::cout<<w[i]<<" ";
//    }
//    std::cout<<"\n";
    for(LL i=1;i<=n;i++){
        for(LL j=0;j<=2*n;j++){
            f[i][j]=f[i-1][j];
        }
        f[i][0]=0;
        for(LL j=1;j<=2*n;j++){
            if(j-w[i]>=0){
                f[i][j]=std::max(f[i][j],f[i-1][j-w[i]]+a[i]);
            }
        //std::cout<<i<<" "<<j<<":"<<f[i][j]<<"\n";
        }
    }
    //std::cout<<sm1<<" "<<f[n][m]<<"\n";
    if(sm1!=f[n][m])return 0;
    return 1;
}
int ans;
void dfs(LL i){
    if(i==n+1){
        if(chk())ans++;
        return ;
    }
    w[i]=1;
    dfs(i+1);
    w[i]=2;
    dfs(i+1);
}
LL qqp(LL a,LL b){
    LL rs=1;
    while(b){
        if(b&1)rs=(a*rs)%Mod;
        a=(a*a)%Mod;
        b>>=1;
    }
    return rs;
}
LL C(int n,int m){
    if(m>n)return 0;
    return jc[n]*ny[m]%Mod*ny[n-m]%Mod;
}
void solve(){
    std::cerr<<(&ENd-&BEgin)/1024/1024<<"\n";
    jc[0]=1;
    for(int i=1;i<=1e5;i++){
        jc[i]=jc[i-1]*i%Mod;
    }
    ny[(int)1e5]=qqp(jc[(int)1e5],Mod-2);
    for(int i=1e5;i>=1;i--){
        ny[i-1]=ny[i]*i%Mod;
    }
    pw2[0]=1;
    for(int i=1;i<=1e5;i++){
        pw2[i]=pw2[i-1]*2%Mod;
    }
    int CC,T;
    std::cin>>CC>>T;
    while(T--){
        std::cin>>n>>m;
        for(int i=1;i<=n;i++){
            std::cin>>a[i];
            a[i]*=2;
        }
        if(n<=10){
        ans=0;
        dfs(1);
        std::cout<<ans<<"\n";
        continue;
        }
        std::sort(a+1,a+n+1,std::greater<LL>());
        int lc=0,rc=1;
        LL ans=0;
        for(int c=1;c<n;c++){
            while(lc<n && a[lc+1]/2>a[c])lc++;
            while(rc<n && a[rc+1]*2>a[c])rc++;
            int x=c+1;
            while(x<=n && a[x]+a[c+2]>=a[c])x++;
            //std::cout<<lc<<" "<<rc<<" "<<x<<" "<<ans<<"\n";
            for(int b=c+2;b<=n;b++){
                while(x>c+1 && a[x-1]+a[b]<c)x--;
                if(x>rc)continue;
                int nd=m-(2+(c-lc-1));
                if(nd<lc || nd>lc*2)continue;
                ans=(ans+(rc-x+1)*C(lc,nd-lc)%Mod*pw2[n-b]%Mod)%Mod;
            }
            int nd=m-(2+(c-lc-1));
            if(nd<lc || nd>lc*2)continue;
            ans=(ans+(rc-x+1)*C(lc,nd-lc))%Mod;
        //std::cout<<ans<<"\n";
        }
        std::cout<<(pw2[n]-ans+Mod)%Mod<<"\n";
    }
}
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    std::ios::sync_with_stdio(0);
    std::cin.tie(0);

    problem::solve();
    return 0;
}
