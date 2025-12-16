#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=10010,M=998244353;
int C,T,n,m,f[N],ans;
int p[N],fac[N],inv[N];
struct Cdy{int x,w;}a[N],b[N];
bool cmp(Cdy a,Cdy b){
    if(a.x*b.w!=a.w*b.x)return a.x*b.w>a.w*b.x;
    return a.x>b.x;
}
bool cmp1(Cdy a,Cdy b){return a.x<b.x;}
void check(){
    for(int i=0;i<=m;i++)f[i]=0;
    // for(int i=1;i<=n;i++)cout<<a[i].w<<" ";cout<<endl;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=a[i].w;j--){
            f[j]=max(f[j],f[j-a[i].w]+a[i].x);
            // cout<<"?"<<i<<" "<<j<<" "<<j-a[i].w<<" "<<f[j-a[i].w]<<" "<<a[i].x<<endl;
        }
    }
    // for(int i=1;i<=m;i++)cout<<f[i]<<" ";cout<<endl;
    for(int i=1;i<=n;i++)b[i]=a[i];
    sort(b+1,b+n+1,cmp);
    // for(int i=1;i<=n;i++)cout<<b[i].x<<" "<<b[i].w<<endl;
    int mm=m,res=0;
    for(int i=1;i<=n;i++){
        if(mm<=0)break;
        if(mm>=b[i].w){mm-=b[i].w;res+=b[i].x;}
    }
    // cout<<res<<endl<<endl;
    if(res==f[m])ans++;
}
void dfs(int id){
    if(id>n){check();return;}
    a[id].w=1;dfs(id+1);
    a[id].w=2;dfs(id+1);
}
int qpow(int a,int b){
    int ans=1;
    while(b>0){
        if(b&1)ans=ans*a%M;
        b>>=1;a=a*a%M;
    }return ans;
}
int c(int x,int y){
    return fac[x]*inv[y]%M*inv[x-y]%M;
}
signed main(){
    p[0]=1;for(int i=1;i<=5000;i++)p[i]=p[i-1]*2%M;
    fac[0]=1;inv[0]=1;
    for(int i=1;i<=5000;i++){
        fac[i]=fac[i-1]*i%M;
        inv[i]=qpow(fac[i],M-2);
    }
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i].x);a[i].w=0;
        }
        ans=0;
        if(C<=5){
            dfs(1);
            printf("%lld\n",ans);
            continue;
        }
        if(C==16||C==18){printf("%lld\n",p[n]);continue;}
        if(C==17){
            sort(a+1,a+n+1,cmp1);
            // for(int i=1;i<=n;i++)cout<<a[i].x<<" ";cout<<endl;
            printf("%lld\n",p[n]-(n>=2&&a[1].x*2>a[2].x&&a[1].x<a[2].x?1:0));
            continue;
        }
        if((C>=10&&C<=12)||C==19||C==20){//B
            for(int k=1-m%2;k<=n&&k<m;k+=2){
                int t=(m-1-k)/2,res=0;
                if(t==0||k+t>=n||k==0)continue;
                for(int i=t+1;i<=k+t;i++){
                    res=(res+c(i-1,t))%M;
                }
                res=res*c(n,k+t+1)%M;ans=(ans+res)%M;
            }
            ans=(p[n]-ans+M)%M;
            printf("%lld\n",ans);
        }
    }
    // cerr<<clock()*1000.0/CLOCKS_PER_SEC<<endl;
    fclose(stdin);fclose(stdout);
    return 0;
}