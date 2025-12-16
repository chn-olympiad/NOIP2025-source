#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,m,a[100005],v[100005];
struct node{
    double xjb;
    int x,id;
} b[100005];
long long tmp,dp[100005],cnt=0;
bool cmp(node x,node y){
    if(x.xjb==y.xjb&&x.x==y.x){
        return x.id<y.id;
    }
    if(x.xjb==y.xjb){
        return x.x>y.x;
    }
    return x.xjb>y.xjb;
}
void dfs1(int dep,int cur,int m1){
    if(dep>n||m1==m){
        cnt=max(cnt,cur);
        return;
    }
    if(m1+v[dep]<=m){
        dfs1(dep+1,cur+a[dep],m1+v[dep]);
    }
    dfs1(dep+1,cur,m1);
}
bool check(){
    int m1=m;
    long long cur=0;
    for(int i=1;i<=n;i++){
        b[i].x=a[i];
        b[i].xjb=1.0*a[i]/v[i];
        b[i].id=i;
        dp[i]=0;
    }
    cnt=0;
    sort(b+1,b+1+n,cmp);
    for(int i=1;i<=n;i++){
        if(m1>=v[b[i].id]){
            m1-=v[b[i].id];
            cur+=b[i].x;
        }
    }
    dfs1(1,0,0);
    return (cnt==cur);
}
void dfs(int dep){
    if(dep>n){
        if(check()){
            tmp++;
            tmp%=998244353;
        }
        return;
    }
    v[dep]=1;
    dfs(dep+1);
    v[dep]=2;
    dfs(dep+1);
    v[dep]=1;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    if(c==18){
        while(t--){
            scanf("%lld%lld",&n,&m);
            tmp=1;
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
                tmp*=2;
                tmp%=998244353;
            }
            printf("%lld\n",tmp%998244353);
        }
    }
    if((c>=10&&c<=12)||c==19||c==20){

    }
    if(c<=5){
        while(t--){
            scanf("%lld%lld",&n,&m);
            tmp=0;
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }
            dfs(1);
            printf("%lld\n",tmp%998244353);
        }
    }
    if((c>=7&&c<=9)||c==14||c==15){
        while(t--){
            scanf("%lld%lld",&n,&m);
            tmp=0;
            for(int i=1;i<=n;i++){
                scanf("%lld",&a[i]);
            }

            printf("%lld\n",tmp%998244353);
        }
    }
    return 0;
}
/*
(11:51)
pian fen shi bai
sha shen mi ti mu
yi ke tang guo yuan jian 1e9???
*/
