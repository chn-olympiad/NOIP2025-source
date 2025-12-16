/*
  ___
 /   \  This is a Sugar Bean.
 \___/  Sugar Bean don't judge your flaws.
May the God of Sugar Bean bless all OIers.
*/
#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define N 5005
#define M 20005
#define MOD 998244353
#define M1 205

LL read(){
    char ch=getchar();
    LL x=0;
    int p=1;
    while(ch<'0'||ch>'9'){
        if(ch=='-')p=-p;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    return x*p;
}
void write(LL x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9)write(x/10);
    putchar('0'+x%10);
}

LL C,a[N],w[N],n,m,dp[M],ans;
struct node{
    LL xjb,val,cst;
}now[N];
void init(){
    ans=0;
}
bool cmp(node x,node y){
    if(x.xjb!=y.xjb)return x.xjb>y.xjb;
    else return x.val>y.val;
}
void dfs(LL pos){
    //printf("pos:%lld\n",pos);
    if(pos>n){
        //for(LL i=1;i<=n;i++)printf("w:%lld c:%lld\n",a[i]/w[i],a[i]);
        memset(dp,0,sizeof dp);
        for(LL j=1;j<=n;j++){
            for(LL i=m;i>=w[j];i--){
                //printf("j:%lld i:%lld\n",j,i);
                dp[i]=max(dp[i],dp[i-w[j]]+a[j]);
            }
        }
        //printf("dp:%lld\n",dp[m]);
        for(LL i=1;i<=n;i++)now[i]={a[i]/w[i],a[i],w[i]};
        sort(now+1,now+n+1,cmp);
        LL have=m,ret=0;
        for(LL i=1;i<=n;i++){
            if(have>=now[i].cst){
                have-=now[i].cst;
                ret+=now[i].val;
            }
        }
        if(ret==dp[m])ans++;
        if(ans>=MOD)ans%=MOD;
        return ;
    }
    w[pos]=1;
    dfs(pos+1);
    w[pos]=2;
    dfs(pos+1);
}
void solve(){
    init();
    n=read(),m=read();
    for(LL i=1;i<=n;i++)a[i]=read(),a[i]*=2;
    dfs(1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    LL T;
    scanf("%lld%lld",&C,&T);
    while(T--){
        solve();
        write(ans%MOD);
    }
    return 0;
}
/*
0 1
3 2
1 3 5
*/
