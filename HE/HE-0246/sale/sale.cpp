#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD=998244353;
const int N=1e5+10;
int a[N],w[N];
ll dp[N];
ll ans=0;
struct node{
    int p;
    int ind,a,w;
}c[N];
bool cmp(node a,node b){
    if(a.p==b.p){
        if(a.a==b.a)
            return a.ind<b.ind;
        return a.a>b.a;
    }
    return a.p>b.p;
}
ll mypow(ll a){
    ll ans=1;
    for(int i=1;i<=a;i++)ans=ans*2%MOD;
    return ans;
}
int n,m;
void dfs(int now){
    if(now>n){
        for(int i=1;i<=m;i++)dp[i]=0;
        for(int i=1;i<=n;i++){
            for(int j=m;j>=1;j--){
                if(j-w[i]>=0)dp[j]=max(dp[j],dp[j-w[i]]+1ll*a[i]);
            }
        }
        ll cans=dp[m];
        for(int i=1;i<=n;i++){
            c[i].p=1.0*a[i]/w[i]*2;
            c[i].ind=i;
            c[i].a=a[i];
            c[i].w=w[i];
        }
        sort(c+1,c+n+1,cmp);
        int mo=m;
        ll aans=0;
        for(int i=1;i<=n;i++){
            if(mo>=c[i].w){
                mo-=c[i].w;
                aans+=1ll*c[i].a;
            }
        }
        if(aans==cans)ans++;
        return ;
    }
    w[now]=1;
    dfs(now+1);
    w[now]=2;
    dfs(now+1);
    return ;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int q,c;
    scanf("%d%d",&c,&q);
    while(q--){
        ans=0;
        scanf("%d%d",&n,&m);
        if(c==18||c==16){
            ll ans=1;
            for(int i=1;i<=n;i++)ans=ans*2%MOD;
            printf("%lld\n",ans);
            continue;
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(c==17){
            ll ans=mypow(n);
            sort(a+1,a+n+1);
            for(int i=1;i<=n;i++){
                if(upper_bound(a+1,a+n+1,a[i])+1==lower_bound(a+1,a+n+1,a[i*2]))ans--;
            }
            printf("%lld\n",ans);
            continue;
        }
        if(c==7||c==8||c==9||c==14||c==15){
            ll ans=mypow(n);
            sort(a+1,a+n+1);
            int mx=a[n];
            for(int i=1;i<n;i++){
                if(i*2<=mx)continue;
                ans-=mypow(n-2);
                ans=(ans+MOD)%MOD;
            }
            printf("%lld\n",ans);
            continue;
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
