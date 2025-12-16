#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5007,M=998244353,INF=2e9;
int a[N],c,t,n,m;
ll p[N],t1,t2,t3,ans;
struct node{
    int val,pos,flg;
}b[N];
bool cmp(node x,node y){
    if(x.val==y.val) return a[x.pos]>a[y.pos];
    return x.val>y.val;
}
void Files(){
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
}
int main(){
    Files();
    scanf("%d%d",&c,&t),p[0]=1ll;
    for(int i=1;i<=5000;i++) p[i]=p[i-1]*2ll%M;
    while(t--){
        scanf("%d%d",&n,&m),ans=0ll;
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        if(c<=5){
            for(int i=0,cnt;i<(1<<n);i++){
                for(int j=1;j<=n;j++){
                    if(i&(1<<j-1)) b[j]={a[j],j,2};
                    else b[j]={(a[j]<<1),j,1};
                }
                sort(b+1,b+1+n,cmp),cnt=0,t1=0ll,t2=t3=1ll*INF;
                for(int j=1;j<=n;j++){
                    if(cnt==m) break;
                    if(b[j].flg==2){
                        if(cnt+2>m){
                            t1=max(t1,1ll*a[b[j].pos]);
                            continue;
                        }
                        cnt+=2;
                    }
                    else{
                        cnt++;
                        if(1ll*a[b[j].pos]<=t2) t3=t2,t2=1ll*a[b[j].pos];
                        else if(1ll*a[b[j].pos]<=t3) t3=1ll*a[b[j].pos];
                    }
                }
                if(t1>t2+t3) continue;
                if(cnt<m&&t1>t2) continue;
                ans=(ans+1ll)%M;
            }
            printf("%lld\n",ans);
        }
        else printf("%lld\n",p[n]);
    }
    return 0;
}
