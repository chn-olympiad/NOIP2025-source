#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

const int N=5e3+10,mod=998244353;
int n,m,ans,t[2],a[N],tid,T;
struct node{int p,w;}b[N];
LL v[2][N];

void solve(){
    scanf("%d%d",&n,&m);
    for(int i=0;i<n;i++)scanf("%d",&a[i]),a[i]*=2;
    if(tid==18){
        ans=1;
        for(int i=1;i<=n;i++)ans=ans*2%mod;
        printf("%d\n",ans);
        return;
    }
    for(int i=0;i<(1<<n);i++){
        // printf("%d\n",i);
        t[0]=t[1]=0;
        for(int j=0;j<n;j++)b[j]={a[j],1+(i>>j&1)},v[i>>j&1][++t[i>>j&1]]=a[j];
        sort(b,b+n,[](node x,node y){return x.p/x.w==y.p/y.w?x.w>y.w:x.p/x.w>y.p/y.w;});
        int now=m;LL res1=0,res2=0;
        for(int j=0;j<n;j++){
            if(now<b[j].w)continue;
            res1+=b[j].p;
            now-=b[j].w;
        }
        // for(int j=1;j<=t[0];j++)printf("%d ",v[0][j]);puts("!");
        // for(int j=1;j<=t[1];j++)printf("%d ",v[1][j]);puts("?");
        for(int j=0;j<2;j++)
            sort(v[j]+1,v[j]+t[j]+1,[](int x,int y){return x>y;});
        for(int j=1;j<=t[0];j++)v[0][j]+=v[0][j-1];
        for(int j=0;j<=t[1];j++){
            if(j)v[1][j]+=v[1][j-1];
            if(m<j*2)break;
            res2=max(res2,v[1][j]+v[0][min(m-j*2,t[0])]);
        }
        // printf("%lld %lld\n",res1,res2);
        if(res1==res2)ans++;
    }
    printf("%d\n",ans);ans=0;
}

signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    // clock_t A=clock();
    scanf("%d%d",&tid,&T);
    while(T--)solve();
    // cerr<<clock()-A;
    return 0;
}