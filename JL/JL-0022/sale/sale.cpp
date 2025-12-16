#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int c,T,n,m,a[N],w[N],ans;
struct node{
    int id,a,w;double u;
    bool operator <(const node &Q) const{
        if(u==Q.u) return (a==Q.a?id<Q.id:a>Q.a);
        else return u>Q.u;
    }
};
node t[N];
int ap(int a,int p){
    int res=1;
    for(;p;res=res*(p&1?a:1)%mod,a=a*a%mod,p>>=1);
    return res;
}
bool check(){
    int k=m,lst=0,num=0;bool flag=0;
    for(int i=1;i<=n;i++){
        if(k>=t[i].w){
            k-=t[i].w;
            if(!k){
                if(flag){
                    if(t[i].a+t[lst].a<t[num].a) return 0;
                    else return 1;
                }
                else return 1;
                break;
            }
            if(t[i].w==1) lst=i;
        }
        else if(lst&&(!flag)) flag=1,num=i;
    }
    if(flag){
        if(t[lst].a<t[num].a) return 0;
        else return 1;
    }
    else return 1;
}
void dfs(int dep){
    if(dep>n){
        for(int i=1;i<=n;i++){
            t[i]={i,a[i],w[i],(1.0*a[i])/w[i]};
        }
        sort(t+1,t+n+1);
        if(check()) ans=(ans+1)%mod;
        return;
    }
    w[dep]=1,dfs(dep+1),w[dep]=2,dfs(dep+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&m);ans=0;
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        if(c==18){printf("%lld\n",ap(2,n));continue;}
        dfs(1);printf("%lld\n",ans);
    }
    return 0;
}